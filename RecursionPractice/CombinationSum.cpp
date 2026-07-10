#include <bits/stdc++.h>
using namespace std;

void combination(int arr[], int n , vector<int> ans,int target){
    if(target == 0){
        for(int i=0; i<ans.size(); i++){
            cout<<ans[i] << " ";
        }
        cout<<endl;
        return;
    }

    if(target < 0) return;

    for(int i=0; i<n;i++){
        ans.push_back(arr[i]);
        combination(arr,n,ans,target-arr[i]);
        ans.pop_back();
    }
}

int main()
{
   int n = 3;
   int arr[n] = {2,3,5};
   vector<int> ans;
   int target = 8;
    combination(arr,n,ans,target);
}