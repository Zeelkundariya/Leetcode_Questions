
// class Solution {
// public:
//     int guessNumber(int n) {
//         int high = n;
//         int low = 1;

//         while(low <= high){
//             int mid = low + (high-low)/2;
//             int result = guess(mid);

//             if(result == 0){
//                 return mid;
//             }
//             else if(result == 1){
//                  low = mid+1;
//             }
//             else{
//                  high = mid-1;
//             }
//         }
//         return -1;
//     }
// };