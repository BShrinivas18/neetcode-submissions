class Solution {
public:
    int trap(vector<int>& heights) {
        int n= heights.size();
        // int right =0;
        // while(height[right]<=0) right++;
        // int left = n-1;
        // int trapped =0;
        // int area=0;
        // while(height[left]<=0) left--;

        // while(right<left){
        //     int diff = left-right;
        //     if(height[right]<height[left]&& right >0){
                
        //     }
        //     else {
        //         if(left<n-1){
        //           if(height[left]>=height[left+1]){
        //             area = (left-right)* min(height[left],height[right])
        //           }  
        //           else{
        //             area -= height[left];
        //           }
        //         }
        //         else{
        //             area = (left-right)* min(height[left], heigt[right]);
        //         }
        //         left--;

        //     }
        // }
        vector<int> prefixmax(n,0);
        vector<int> suffixmax(n,0);
        prefixmax[0]= heights[0];
        suffixmax[n-1] = heights[n-1];
        for(int i=1;i<n;i++){
            prefixmax[i] = max(prefixmax[i-1],heights[i]);
            suffixmax[n-i-1] = max(suffixmax[n-i], heights[n-i-1]);
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            ans += min(suffixmax[i], prefixmax[i])-heights[i];
        }
        return ans;
        

    }    
};