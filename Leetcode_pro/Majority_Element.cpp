#include <iostream>
using namespace std;

int main()
{
    int n = 11;

    int arr[n] = {0,2,2, 1, 0, 2, 1,1,1,2,2};

    int ele =0;
    int max =0;

    for(int i =0; i<n;i++){
        int count = 1;
        for(int j =i+1; j<n;j++){
            if(arr[i] == arr[j]) {
                count++;
            }
           
        }
        if(max < count) {
            max = count;
            ele = arr[i];
        }
    }
    cout<<ele;
}

///// For Leetcode ye sahi h 👇


// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         int n = nums.size();

//         for(int i = 0; i < n; i++) {
//             int count = 1;

//             for(int j = i + 1; j < n; j++) {
//                 if(nums[i] == nums[j]) {
//                     count++;
//                 }

//                 // 🔥 early stopping
//                 if(count > n / 2) {
//                     return nums[i];
//                 }
//             }
//         }
//         return -1; // never reached (problem guarantee deta hai)
//     }
// };
