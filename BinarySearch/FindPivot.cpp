#include <iostream>
#include <vector>
using namespace std;

int PivotElement(int arr[], int n)
{
  int low = 0;
  int high = n-1;

  while(low < high){
    int mid = low + (high-low)/2;

    if(arr[mid] > arr[high] ){
        low = mid+1;
    }
    else if(arr[mid] < arr[high]){
        high = mid;
    }
    else{
        high--;
    }
    mid = low + (high-low)/2;
  }
  return low;
}


int main()
{
    int n = 9;
    int arr[n] = {4, 5, 6, 7,8,9, 0, 1, 2};
    cout << PivotElement(arr, n);
}