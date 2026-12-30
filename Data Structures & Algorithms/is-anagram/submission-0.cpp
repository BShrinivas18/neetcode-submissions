class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> mp;
        for(int i=0;i< s.length();i++){
            mp[s[i]]++;
        }
        for(int i=0;i<t.length();i++){
            if(mp.contains(t[i])){
                mp[t[i]]--;
            }
            else{
                mp[t[i]]++;
            }
            if(mp[t[i]]==0){
                mp.erase(t[i]);
            }
        }
        if(mp.empty()){
            return true;
        }
        return false;
    }
};
