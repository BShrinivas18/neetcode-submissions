class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int first=0, second=n-1;
        // -4 -1 -1 0 1 2
        
        set<vector<int>>ans;
      for(int i=0;i<n;i++){
        int left = i+1,right = n-1;
        while(left<right){
            
            if(nums[left]+nums[right]+nums[i]>0){
                right--;
            }
            else if(nums[left]+nums[right]+nums[i]<0){
                left++;
            }
            else {
                ans.insert({nums[left], nums[right], nums[i]});
                right--;
                left++;
            }
        
      }
      } 
    
      vector<vector<int>>ans1(ans.begin(), ans.end());
        return ans1;
    }

};
