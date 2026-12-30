class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int len=0;
        int n= nums.size();
        if(n==0){
            return 0;
        }
        if(n==1){
            return 1;
        }
        priority_queue<int> p;
        for(int i=0;i<n;i++){
            p.push(nums[i]);
        }
        int mxm=0;
        int first = p.top();
        p.pop();
        while(!p.empty()){
            int element = p.top();
            p.pop();
            if(first-element==1){
                len++;
                first = element;
                continue;
            }
            if(first-element==0){
                continue;
            }
            first = element;
            mxm = max(mxm,len);
            len=0;
        }
        return max(mxm,len)+1;

    }
};
