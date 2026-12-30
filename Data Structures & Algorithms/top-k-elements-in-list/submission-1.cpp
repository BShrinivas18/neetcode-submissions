class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n=nums.size();    
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<int> ans;
        priority_queue<pair<int,int>> p;
        for(auto it: mp){
            p.push({it.second, it.first});
        }
        while(k--){
           pair<int,int> temp = p.top();
           ans.push_back(temp.second);
           p.pop();
        }
        
        return ans;
    }
};
