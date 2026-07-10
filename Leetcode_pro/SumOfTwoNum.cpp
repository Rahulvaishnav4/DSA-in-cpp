#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n =4;
    vector<int> arr = {3,5,7,9};
    vector<int> arr1 = {6,4,2,0};
    vector<int> ans;

    int sum =0;
    int carry =0;
    for(int i=0; i<n;i++){
        sum = arr[i] + arr1[i];
        
        if(sum > 9){
            carry = sum/10;
            sum = sum - 10*carry;
            arr[i+1] += carry;
        }
        ans.push_back(sum);

    }

    for(int i=0; i<n;i++){
        cout<<ans[i] << " ";
    }

}