#include <iostream>
#include<vector>
using namespace std;

int main()
{
    int n = 6;
    int arr[n] = {2,5,1,3,4,7};
    int k = 3;

    vector<int> ans;

    for(int i =0; i<k;i++){
       ans.push_back(arr[i]);
       ans.push_back(arr[i+k]);
    }
    
    for(int i =0; i<n;i++){
      cout<<ans[i] << " ";
    }


   
}
