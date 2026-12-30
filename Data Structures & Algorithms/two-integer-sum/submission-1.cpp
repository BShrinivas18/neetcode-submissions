
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n= nums.size();
        // map<int,int> mp;
        // for(int i=0;i<n;i++){
        //     mp[nums[i]]++;
        // }
        // for(int i=0;i<n;i++){
        //     if(mp.contains(target-nums[i])){
        //         return {i,findIndex(target-nums[i], nums,n)};
        //     }
        // }
      

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    return {i,j};
                }
            }
        }
          return {};
    }

    // int findIndex(int idx, vector<int> nums, int n ){
    //     for(int i=0;i<n;i++){
    //         if(nums[i]==idx){
    //             return i;
    //         }
    //     }
    //     return 0;
    // }
};
