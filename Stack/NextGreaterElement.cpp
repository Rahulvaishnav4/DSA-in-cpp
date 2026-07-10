#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 10;
    int arr[n] = {10, 2, 3, 1, 7, 4, 3, 9, 4, 1};

    stack<int> st;
    st.push(arr[n - 1]);
    int ans[n];
    ans[n - 1] = -1;

    for (int i = n - 2; i >= 0; i--)
    {
        while (st.size() > 0 && st.top() < arr[i])
            st.pop();
        if (st.size() == 0)
            ans[i] = -1;
        else
            ans[i] = st.top();
        st.push(arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }
}
