class Solution {
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> sell_backlog;
priority_queue<pair<int, int>, vector<pair<int, int>>, less<pair<int, int>>> buy_backlog;

public:
    int getNumberOfBacklogOrders(vector<vector<int>>& orders) {
        int MODULO = 1e9 + 7;

        for(vector<int>& order : orders) {
            int order_type = order[2];
            pair<int, int> put_order = {order[0], order[1]};

            if(order_type == 0) { // buy
                while(!sell_backlog.empty() && put_order.second > 0){
                    auto [sell_price, sell_amount] = sell_backlog.top();
                    auto& [buy_price, buy_amount] = put_order;

                    if(sell_price > buy_price) {
                        break;
                    }

                    sell_backlog.pop();

                    if(sell_amount <= buy_amount) {
                        put_order.second -= sell_amount;
                    } else {
                        sell_amount -= buy_amount;
                        put_order.second = 0;
                        sell_backlog.push({sell_price, sell_amount});
                    }
                }
                if (put_order.second) {
                    buy_backlog.push(put_order);
                }
            } else { // sell
                while(!buy_backlog.empty() && put_order.second > 0){
                    auto [buy_price, buy_amount] = buy_backlog.top();
                    auto& [sell_price, sell_amount] = put_order;

                    if(sell_price > buy_price) {
                       break; 
                    } 
                   
                    buy_backlog.pop();

                    if(buy_amount <= sell_amount) {
                        put_order.second -= buy_amount;
                    } else {
                        buy_amount -= sell_amount;
                        put_order.second = 0;
                        buy_backlog.push({buy_price, buy_amount});
                    }
                }

                if (put_order.second) {
                    sell_backlog.push(put_order);
                }
            }
        }

        long long ret_amount = 0;

        while(!sell_backlog.empty()) {
            auto [price, amount] = sell_backlog.top(); sell_backlog.pop();
            ret_amount += amount; 
        }

        while(!buy_backlog.empty()) {
            auto [price, amount] = buy_backlog.top(); buy_backlog.pop();
            ret_amount += amount;
        }

        return (int)(ret_amount % MODULO);
    }
};