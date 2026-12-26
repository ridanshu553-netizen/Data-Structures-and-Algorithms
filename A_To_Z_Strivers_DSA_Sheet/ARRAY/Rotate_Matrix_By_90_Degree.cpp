// class Solution {
// public:
//     void rotateMatrix(vector<vector<int>>& matrix) {
//         vector<vector<int>> ans;
//         int n=matrix.size();
//         int m= matrix[0].size();
//         int left=0;
//         int right=m-1;
//         int top=0;
//         int bottom=n-1;
//         while(left<=right){
//             vector<int> row;
//             for(int i=bottom;i>=top;i--){
//                 row.push_back(matrix[i][left]);
//             }
//             ans.push_back(row);
//             left++;

//         }
//         matrix=ans;
//     }


// };