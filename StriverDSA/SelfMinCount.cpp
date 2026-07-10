#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 4;
    vector<int> arr = {5,2,6,1};
    vector<int> ans;
    

    int count = 0;

    for(int i=0; i<n;i++){
        int ele = arr[i];
        count = 0;
        for(int j = i+1; j<n;j++){
            if(ele > arr[j]){
                count++;
            }
        }
        ans.push_back(count);
    }

   
}