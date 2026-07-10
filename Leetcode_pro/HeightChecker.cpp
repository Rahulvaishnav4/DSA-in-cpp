#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
using namespace std;


int main(){
    int height[] = {1,2,3,4,5};
    int n = sizeof(height)/sizeof(height[0]);

    vector<int> ans;
    

    for(int i=0; i<n;i++){
        ans.push_back(height[i]);
    }
    int count = 0;
    sort(ans.begin(),ans.end());
    
    for(int i=0; i<n;i++){
        if(ans[i] != height[i]){
            count++;
        }
    }
    cout<<count;
}