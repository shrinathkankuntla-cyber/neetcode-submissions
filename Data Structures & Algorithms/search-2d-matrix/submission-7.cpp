class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

       for( int i = 0 ; i <= matrix.size()-1 ; i++){
        int st = 0;
        int ed = matrix[i].size()-1;
        while( st <= ed ){
            int md = st + ( ed - st )/2;
            if( matrix[i][md] == target ){
                return true;
            }else if ( matrix[i][md] <= target ){
                st = md + 1;
            }else{
                ed = md - 1;
            } 
        }
       }
       return false;
      
    }
};