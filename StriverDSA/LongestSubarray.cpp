#include <iostream>
using namespace std;

int main()
{
    int n = 6;
    int arr[n] = {10,5,2,7,1,9};
    int k = 15;
   
    int maxLen = 0;

    for(int start = 0; start<n; start++){
        for(int end = start ; end < n ; end++){
          int checkSum = 0;

          for(int i= start; i<=end;i++){
            checkSum += arr[i];
          }
          if (checkSum == k)
          {
            maxLen = max(maxLen,end-start+1);
          }
       }
    }
    cout<<maxLen;
}