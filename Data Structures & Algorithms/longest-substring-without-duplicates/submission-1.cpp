class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int n= s.length();
        map<char,int>mp;
        int ans=0;
        int j=0;
        for(int i=0;i<n;i++){
             mp[s[i]]++;
            while(mp[s[i]]>1){
                mp[s[j]]--;
                j++;
            }
            ans = max(i-j+1,ans);
        }
        return ans;
    }
};
