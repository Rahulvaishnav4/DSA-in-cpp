#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int big(int arr[], int n){
 
    int max =0 ;
    for(int i=0; i<n;i++){
        if(arr[i] > arr[i+1]){
            return arr[i];
        }
    }
   
}

int main()
{
    int n = 12;
    int arr[n] = {0,1,0,2,1,0,1,3,2,1,2,1};
    int count = 0;
    int max = INT_MIN;

    int secondmax = big(arr,n);

    for(int i=0; i<n;i++){
        int max1 = secondmax;
        for(int j=1; j<n;j++){
            if(secondmax <= arr[j]){
                max = max1;

                if(arr[i] > arr[j]){
                  int ans = arr[i] - arr[j];
                  count = count + ans;
                }

            }
        }
        // break;
    }
    cout<<max;
}