class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& arr) {
        int m = arr.size() , n = arr[0].size();
        int srow = 0 , erow = m-1;
        int scol = 0 , ecol = n-1;

        vector<int> ans;
        while(srow <= erow && scol <= ecol){

        //top row
        for(int i = srow; i <= ecol; i++){
            ans.push_back(arr[srow][i]);

        }
        //right
        for(int i = srow+1; i <= erow; i++){
            ans.push_back(arr[i][ecol]);

        }
        //bottom
        for(int i = ecol-1; i >= scol ; i--){
            if(srow == erow){
                break;
            }
            ans.push_back(arr[erow][i]);

        }
        //left
        for(int i = erow-1; i >= srow+1; i--){
            if(scol == ecol){
                break;
            }
            ans.push_back(arr[i][scol]);

        }
        srow++;scol++;
        erow--;ecol--;

    }
        return ans;
        
    }
};