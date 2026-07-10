#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 4;
    vector<int> arr = {1,0,1,1};
    
    bool check = false;
    int k =1;
    for(int i =0; i<n;i++){
        int ele = arr[i];
        for(int j = i+1; j<n;j++){
            if(ele == arr[j]){
                if((j-i) <= k){
                    check = true;
                }
            }
        }
    }
cout<<check;
   
}