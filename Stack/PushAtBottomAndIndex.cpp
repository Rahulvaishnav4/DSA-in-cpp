#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void print(stack<int> st)
{
    while (st.size() > 0)
    {
        cout << st.top() << " ";
        st.pop();
    }
}
int PushAtBottom(stack<int> &st, int val)
{
    stack<int> temp;
    while (st.size() > 0)
    {
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while (temp.size() > 0)
    {
        st.push(temp.top());
        temp.pop();
    }
}
int PushAtIndex(stack<int> &st, int val, int idx)
{
    stack<int> temp;
    while (st.size() > idx - 1)
    {
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while (temp.size() > 0)
    {
        st.push(temp.top());
        temp.pop();
    }
}

int main()
{
    stack<int> st;
    st.push(20);
    st.push(30);
    st.push(40);

    print(st);
    cout << endl;
    PushAtBottom(st, 200);
    PushAtBottom(st, 300);

    cout << st.top() << endl;
    print(st);
    // cout<<endl;
    // PushAtIndex(st,50,3);
    // print(st);
}