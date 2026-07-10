#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n = 5;
    int arr[n]= {1,2,3,4,5};
    vector<int> ans;
    for(int i = 1; i<n;i++){
        ans.push_back(arr[i]);
    }
    ans.push_back(arr[0]);

    for(int i=0; i<n;i++){
        cout<<ans[i] << " ";
    }
}