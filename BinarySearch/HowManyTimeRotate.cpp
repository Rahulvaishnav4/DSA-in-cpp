#include <iostream>
#include <vector>
using namespace std;

int pivotelement(int arr[], int n)
{
   int low = 0;
   int high = n-1;

   while( low < high){
    int mid =  low + (high-low)/2;

    if(arr[mid] > arr[high]){
        low = mid+1;
    }
    else if( arr[mid] < arr[high]){
        high = mid;
    }
    else{
        high--;
    }
   }
   return low;
}
int main()
{
    int n = 5;
    int arr[n] = {3,4,5,1,2};

    cout << pivotelement(arr, n);
}