#include <iostream>
using namespace std;

int FindPivot(int arr[], int n)
{
    int low = 0;
    int high = n - 1;

    while (low < high)
    {
        int mid = low + (high - low) / 2;

        if (arr[mid] > arr[high])
        {
            low = mid + 1;
        }
        else if (arr[mid] < arr[high])
        {
            high = mid;
        }
        else
        {
            high--;
        }
        mid = low + (high - low) / 2;
    }
    return low;
}

int BinarySearch(int arr[] , int s , int e, int n, int k){
    int mid = s + (e - s) / 2;
    while(s <= e){
        if(arr[mid] == k){
            return mid;
        }
        else if(arr[mid] > k){
            e = mid-1;
        }
        else{
            s = mid+1;
        }
        mid = s + (e-s)/2;
    }
    return mid;
}

int main()
{
    int n = 7;
    int k =  9;
    int arr[n] = {4, 6, 7, 8, 2, 3, 9};

    
    int pivot = FindPivot(arr,n);

    cout<<BinarySearch(arr,0,pivot-1,n,k) <<endl;
    cout<<BinarySearch(arr,pivot,n-1,n,k);
}



// class Solution {
// public:
//     bool search(vector<int>& nums, int target) {
//         int n = nums.size();
//         for(int i=0; i<n;i++){
//             if(nums[i] == target){
//                return true;
//             }
//         }
//         return false;
//     }
// };


//============ Correct but 280 testcases only ========================

// int FindPivot(vector<int>& arr, int n)
// {
//     int low = 0;
//     int high = n - 1;

//     while (low < high)
//     {
//         int mid = low + (high - low) / 2;

//         if (arr[mid] > arr[high])
//         {
//             low = mid + 1;
//         }
//         else if (arr[mid] < arr[high])
//         {
//             high = mid;
//         }
//         else
//         {
//             high--;
//         }
//     }
//     return low;
// }
// bool BinarySearch(vector<int>& arr,int s,int e,int n ,int k){
//     int mid = s + (e - s) / 2;
//     while(s <= e){
//         if(arr[mid] == k){
//             return true;
//         }
//         else if(arr[mid] > k){
//             e = mid-1;
//         }
//         else{
//             s = mid+1;
//         }
//         mid = s + (e-s)/2;
//     }
//     return false;
// }
// class Solution {
// public:

// bool search(vector<int>& nums, int target) {

//     int n = nums.size();    
//     int pivot = FindPivot(nums,n);

// if(pivot == 0) {
//     return BinarySearch(nums,0,n-1,n,target);

// }
//     if(nums[0] <= target && nums[pivot-1] >= target){
//     return BinarySearch(nums,0,pivot-1,n,target);
//     }
//     else{
//     return BinarySearch(nums,pivot,n-1,n,target);
//     }
// }
// };