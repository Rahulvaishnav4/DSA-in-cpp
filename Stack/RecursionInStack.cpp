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

void Recursion(stack<int>& st){
    if(st.size() == 0) return;

    int x = st.top();
    cout<<x<<" ";
    st.pop();
    Recursion(st);
    st.push(x);
}
void DisplayRev(stack<int>& st){
    if(st.size() == 0) return;

    int x = st.top();
    st.pop();
    DisplayRev(st);
    cout<<x<<" ";
    st.push(x);
}

int main()
{
    stack<int> st;
    st.push(20);
    st.push(30);
    st.push(40);

    print(st);
    cout<<endl;
    Recursion(st); // Print by recursion also push the value in stack again
    
    cout<<endl;
    DisplayRev(st); // Print the stack in reverse order
}