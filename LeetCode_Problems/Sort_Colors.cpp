// class Solution {
// public:
//     void sortColors(vector<int>& nums) {
//         int n=nums.size();
//         int low=0;
//         int mid=0;
//         int high=n-1;
//         //0 to low-1 ->0;
//         //low to mid-1 ->1;
//         //mid to high ->unsorted; and high+1 to n-1 ->2;

//         for(int i=0;i<n;i++){
//             if(nums[mid]==0){
//                 swap(nums[low],nums[mid]);
//                 mid++;
//                 low++;
//             }
//             else if(nums[mid]==1){
//                 mid++;
//             }
//             else if(nums[mid]==2){
//                 swap(nums[mid],nums[high]);
//                 high--;
//             }
//         }
//     }
// };