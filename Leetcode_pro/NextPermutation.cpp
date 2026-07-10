#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 5;
    vector<int> arr = {1, 3, 5, 4, 2};

    int idx = -1;
    for(int i = n-2; i>=0; i--){
        if(arr[i] < arr[i+1]){
            idx  = i;
            break;
        }
    }
    if(idx == -1){
        reverse(arr.begin(),arr.end());
    }

    for(int i = n -1; i>= idx ; i--){
        if(arr[i] > arr[idx]){
            swap(arr[i],arr[idx]);
            break;
        }
    }
    reverse(arr.begin()+idx+1,arr.end());

    for(int i =0; i< n ; i++){
        cout<<arr[i] << " ";
    }
}