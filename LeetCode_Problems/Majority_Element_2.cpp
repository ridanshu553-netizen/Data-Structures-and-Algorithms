// class Solution {
// public:
//     vector<int> majorityElement(vector<int>& nums) {
//         set<int> st;
//         int n=nums.size();
//         for(int i=0;i<n;i++){
//             int count=0;
//             for(int j=i;j<n;j++){
//                 if(nums[i]==nums[j]){
//                     count++;
//                 }
//             }

//             if(count>n/3){
//                 st.insert(nums[i]);
//             }
//         }
//         return vector<int>(st.begin(),st.end());
//     }
// };