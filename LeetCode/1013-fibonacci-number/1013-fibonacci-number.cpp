class Solution {
vector<int> dp = vector<int>(31, 0);

public:
    int fib(int n) {
        if(n == 0) return 0;
        if(n == 1) return 1;

        if(dp[n] != 0) {
            dp[n];
        }

        dp[n] = fib(n-1) + fib(n-2);

        return dp[n];
    }
};

/**
fib(5) = 5
├── fib(4) = 3
│   ├── fib(3) = 2
│   │   ├── fib(2) = 1
│   │   │   ├── fib(1) = 1
│   │   │   └── fib(0) = 0
│   │   └── fib(1) = 1
│   └── fib(2) = 1
│       ├── fib(1) = 1
│       └── fib(0) = 0
└── fib(3) = 2
    ├── fib(2) = 1
    │   ├── fib(1) = 1
    │   └── fib(0) = 0
    └── fib(1) = 1
**/