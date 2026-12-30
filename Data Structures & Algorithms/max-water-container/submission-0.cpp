class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int maxiarea=0;
        int rightpillar=0;
        int leftpillar=n-1;
        while(rightpillar<leftpillar){
            
            int diff = leftpillar-rightpillar;
            int smallpillar=min(heights[rightpillar], heights[leftpillar]);
          
            maxiarea = max(diff*smallpillar, maxiarea);
            if(heights[rightpillar]<=heights[leftpillar]){
                rightpillar++;
            }
            else if(heights[rightpillar]>heights[leftpillar]){
                leftpillar--;
            }
            
        }
        return maxiarea;
    }
};
