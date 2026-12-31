// class Solution {
// public:
//     vector<int> majorityElement(vector<int>& nums) {
       
//         set<int> st;
//         int n=nums.size();
//         int el1=0,el2=0;
//         int ct1=0,ct2=0;
//         for(int i=0;i<n;i++){
//             if(ct1==0 && nums[i]!=el2){
//                 el1=nums[i];
//                 ct1=1;
//             }
//             else if(ct2==0 && nums[i]!=el1){
//                 el2=nums[i];
//                 ct2=1;
//             }
//             else if(nums[i]==el1){
//                 ct1++;
//             }
//             else if(nums[i]==el2){
//                 ct2++;
//             }
//             else{
//                 ct1--;
//                 ct2--;
//             }
//         }
//         ct1=0;ct2=0;
//         for(int i=0;i<n;i++){
//             if(nums[i]==el1){
//                 ct1++;
//             }
//             else if(nums[i]==el2){
//                 ct2++;
//             }
//         }
//         if(ct1>n/3){
//             st.insert(el1);
//         }
    
//         if(ct2>n/3){
//             st.insert(el2);
//         }
//         return vector<int>(st.begin(),st.end());
//     }

// };
