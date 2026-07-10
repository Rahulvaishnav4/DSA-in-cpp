#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;
    int arr[n] = {2,4,1,7,3,9};

    stack<int> st;
    st.push(arr[0]);
    int ans[n];
    ans[0] = -1;

    for(int i=1; i<n;i++){
        while (st.size() > 0 && st.top() < arr[i]) st.pop();
        
        if(st.size() == 0) ans[i] = -1;
        else ans[i] = st.top();
        st.push(arr[i]);        
    }

    for(int i=0; i<n;i++){
        cout<<ans[i] << " ";
    }
}