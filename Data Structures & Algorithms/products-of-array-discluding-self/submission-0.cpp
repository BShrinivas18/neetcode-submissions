class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
            vector<int> prefix;
            vector<int>suffix;
            int temp=1;
            prefix.push_back(1);
            suffix.push_back(1);
            for(int i=0;i<n;i++){
                temp *=nums[i];
                prefix.push_back(temp);
            } 
            temp=1;
            for(int i=n-1;i>=0;i--){
                 temp *=nums[i];
                suffix.push_back(temp);
            }
    
            vector<int> ans;
            for(int i=0;i<n;i++){
                ans.push_back(prefix[i] * suffix[n-i-1]);
            }
            return ans;
    }
};
