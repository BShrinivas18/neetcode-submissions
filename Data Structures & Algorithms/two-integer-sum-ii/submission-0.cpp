class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size()-1;
        int m = 0;
        while(m<n){
            if(numbers[m]+numbers[n]>target){
                n--;
            }
            else if(numbers[m]+ numbers[n]<target){
                m++;
            }
            else {
                return {m+1, n+1};
            }

        }
        return {};
    }
};
