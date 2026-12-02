class Solution {
public:
    int countPrimes(int n) {
        vector<int> a(n);

        for(int i=2; i<n; i++) {
            a[i] = i;
        }

        for(int i=2; i<= (n-1)/i; i++){
            if(a[i] == 0) continue;

            for(int j=i*i; j<n; j+=i){
                a[j] = 0;
            }
        }

        int ret = 0;

        for(int i=2; i< n; i++){
            if(a[i] != 0) {
                ret++;
            }
        }

        return ret;
    }
};