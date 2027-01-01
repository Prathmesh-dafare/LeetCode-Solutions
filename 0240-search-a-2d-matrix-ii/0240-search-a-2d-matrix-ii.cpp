class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int m = arr.size() , n = arr[0].size();
        int st = 0 , end = n-1;
        while(st<m && end >=0){
            if(target == arr[st][end]){
                return true;
            }
            else if(target > arr[st][end]){
                st++;
            }
            else{
                end --;
            }
        }
        return false;
        
    }
};