#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 8;
    int arr[n] = {100, 80, 60, 81, 70, 60, 75, 85};

    int ans[n];
    ans[0] = 1;
    stack<int> st;
    st.push(1);

    for(int i=1; i<n;i++){
        while(st.size() > 0 && arr[st.top()] <= arr[i]){
            st.pop();
        }

        if(st.size() == 0) ans[i] = -1;
        else ans[i] = st.top(); 
        ans[i] = i - ans[i];
        st.push(i);
    }
    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }
}

