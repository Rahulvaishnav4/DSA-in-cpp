#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n = 10;
    int arr[n] = {0,0,1,1,1,2,2,3,3,4};
    int count = 1;
    
    vector<int> ans;
    int first = arr[0];
    ans.push_back(arr[0]);
    for(int i=1; i<n;i++){
        if(first == arr[i]) {
            first = arr[i];
            continue;
        }
        
        else{
            ans.push_back(arr[i]);
            first = arr[i];        
       }
    }
    for(int j =0; j<ans.size();j++)
    {
        cout<<ans[j] << " ";
    }

}