#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;
    vector<int> arr = {4,7,1,0};
    vector<int> ans;

    int leader = arr[n-1];
    ans.push_back(leader);

    for(int i =n-2; i>=0;i--){
        if(leader < arr[i]){
            ans.push_back(arr[i]);
            leader = arr[i];
        }
    }
    reverse(ans.begin(),ans.end());
    for(int i =0; i< ans.size(); i++){
        cout<<ans[i] << " ";
    }
}