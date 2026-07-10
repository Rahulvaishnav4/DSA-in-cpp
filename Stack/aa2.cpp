#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;
    int arr[n] = {2, 1, 5, 6, 2, 3};
    
    stack<int> st2;
    vector<int> ans2(n);

    ans2[0] = -1;
    st2.push(arr[0]);
    

    for(int i=1; i<n;i++){
        while(st2.size() > 0 && arr[st2.top()] >= arr[i]){
            st2.pop();
        }

        if(st2.size() == 0) ans2[i] = -1;
        else ans2[i] = st2.top();
        st2.push(i);
    }
    for(int i=0; i<n;i++){
        cout<<ans2[i] <<" ";
    }
}