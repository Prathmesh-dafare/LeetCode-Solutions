class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int m = arr.size();
        int n = arr[0].size();
        int startrow = 0 , endrow = m-1;

        while(startrow <= endrow){

            int midrow = startrow + (endrow-startrow)/2;

            if(target >= arr[midrow][0] && target <= arr[midrow][n-1]){
               int st = 0, end = n-1;
               while(st<=end){
               int mid = st + (end - st)/2;
              if(target == arr[midrow][mid]){
                return true;
              }
              else if(target > arr[midrow][mid]){
                st = mid + 1;
              }
              else{
                end = mid -1;
              }
               }
               return false;
            }
            else if(target >= arr[midrow][n-1]){
                startrow = midrow +1;
            }
            else{
                endrow = midrow-1;
            }
        }
        
        return false;
    }
};