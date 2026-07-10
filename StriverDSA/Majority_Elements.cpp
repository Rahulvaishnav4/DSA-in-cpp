#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;
    vector<int> nums = {1, 2, 1, 1, 3, 2};
    
    int k = n/3;
    int index = 0;
    int count = 0;
    
    for(int i =0; i<n;i++){
         count = 0;
      for(int j =i+1; j<n;j++){
        if(nums[i] == nums[j]){
            count++;
            index = i;
        }
      }
    }
    
    if(count > k){
      cout<<nums[index];
      index = 0;
    }
   
}