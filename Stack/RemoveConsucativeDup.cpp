#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "aaabbaabbbcc";
    stack<char> st;
    string news = "";
    st.push(s[0]);

    for (int i = 1; i < s.length(); i++)
    {
        if (s[i] != st.top())
            st.push(s[i]);
    }

    while (st.size() > 0)
    {
        news = st.top() + news;
        st.pop();
    }

    cout << news;
}