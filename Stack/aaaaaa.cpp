#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;
    int arr[n] = {2, 1, 5, 6, 2, 3};
    // stack<int> st;
    
    stack<int> st2;
    vector<int> ans2(n);
    ans2[0] = n;
    st2.push(arr[0]);
    
    // vector<int> ans(n);

    // ans[n - 1] = n;
    // st.push(arr[n - 1]);

    // for (int i = n - 2; i >= 0; i--)
    // {
    //     while (st.size() > 0 && arr[st.top()] >= arr[i])
    //     {
    //         st.pop();
    //     }

    //     if (st.size() == 0)
    //         ans[i] = n;
    //     else
    //         ans[i] = st.top();
    //     st.push(i);
    // }

    for(int i=1; i<n;i++){
        while(st2.size() > 0 && st2.top() >= arr[i]){
            st2.pop();
        }

        if(st2.size() == 0) ans2[i] = n;
        else ans2[i] = st2.top();
        st2.push(arr[i]);
    }
    for(int i=0; i<n;i++){
        cout<<ans2[i] <<" ";
    }
}