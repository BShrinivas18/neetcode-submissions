class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int n= prices.size();
        if (n <= 1) return 0;
        vector<int> prefixmin(n,0);
        prefixmin[0] = prices[0];
        vector<int> suffixmax(n,0);
        suffixmax[n-1] = prices[n-1];  
        for(int i = 1;i<n;i++){
            prefixmin[i] = min(prefixmin[i-1], prices[i]);
        }
        for(int i = n - 2; i >= 0; i--){
            suffixmax[i] = max(suffixmax[i+1], prices[i]);
        }

        int ans = 0;
        for(int i = 0; i < n; i++){
            ans = max(ans, suffixmax[i] - prefixmin[i]);
        }
        return ans;
    }
        // 10 1 1 1 1 1
        // 10 7 7 7 7 1 
        // 10 8 7 5 2
        // 2 5 7 8 10 

        // 7 1 1 1 1 1
        // 7 6 6 6 6 4 
    //     for(int i=0;i<n;i++){

    //     }
    //     for(int i=0;i<n;i++){
    //         ans = max(ans, *max_element(prices.begin()+i+1, prices.end())-prices[i]);
    //     }
    //     return ans;
    // }
};
