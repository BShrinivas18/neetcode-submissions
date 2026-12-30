class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.length()-1;
        int m=0;
        while(m<n){
            while(!isalnum(s[m])  && m< n){
                m++;
            }
            while(!isalnum(s[n]) && m<n){
                n--;
            }
            if(tolower(s[m])!=tolower(s[n])){
                return false;
            }
            m++;
            n--;
        }
        return true;
    }
};
