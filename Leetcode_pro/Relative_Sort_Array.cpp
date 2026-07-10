#include <iostream>
#include <vector>
#include<climits>
using namespace std;
int main()
{
    int n = 6;
    int m = 4;

    int arr1[n] = {28,6,22,8,44,17};
    int arr2[m] = {22,28,8,6};

    vector<int> ans(1001,0);
    vector<int> result;

    for(int x : arr1){
        ans[x]++;
    }

    for(int x : arr2){
        while(ans[x] > 0){
            result.push_back(x);
            ans[x]--;
        }
    }

    for(int i =0; i<1000; i++){
        while(ans[i] > 0){
            result.push_back(i);
            ans[i]--;
        }
    }

    for(int i=0; i<n;i++){
        cout<<result[i] << " ";
    }
   
}