#include<iostream>
#include<vector>
using namespace std;

int Search(int arr[], int k, int n){
    int s = 0;
    int e = n-1;

    int mid = s + (e-s)/2;

    while(s<=e){
        if(arr[mid] == k){
            return mid;
        }
        else if(arr[mid] > k){
            e = mid-1;
        }
        else{
            s = mid + 1;
        }
         mid = s + (e-s)/2;
    }
    return -1;
}
int main(){
   int arr[6] = {4,34,56,222,1111,38746};
   int k = 11111;

   
    cout<<Search(arr,k,6);
}