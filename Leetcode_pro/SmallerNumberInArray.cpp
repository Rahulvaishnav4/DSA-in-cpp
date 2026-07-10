#include <iostream>
#include <climits>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    int arr[] = {7,7,7,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> ans;
    int count =0;

    for(int i=0; i<n;i++){
        for(int j = 0; j<n;j++){
            if(arr[i] > arr[j]){
                count++;
            }
        }
        ans.push_back(count);
        count = 0;
    }


  for(int i=0; i<ans.size();i++){
    cout<<ans[i] << " ";
  }
}