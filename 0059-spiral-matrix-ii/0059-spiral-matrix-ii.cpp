class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int left=0,right=n-1,top=0,bottom=n-1;
        int el=1;
        vector<vector<int>> spiral(n,vector<int>(n));
        while(left<=right && top<=bottom ){
            for(int i=left;i<=right;i++){
                spiral[top][i]=el;
                el++;
            }
            top++;
            for(int i=top;i<=bottom;i++){
                spiral[i][right]=el;
                el++;
            }
            right--;
            if(top<=bottom){
            for(int i=right;i>=left;i--){
                spiral[bottom][i]=el;
                el++;
            }
            bottom--;
            }
            if(right>=left){
            for(int i=bottom;i>=top;i--){
                spiral[i][left]=el;
                el++;
            }
            left++;
            }
        }
        return spiral;
    }
};