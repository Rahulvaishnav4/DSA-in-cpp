#include <iostream>
#include <vector>
using namespace std;

class Stack
{ // user define class
public:
    vector<int> arr;
    Stack()
    {
    }

    void push(int val)
    {
        arr.push_back(val);
    }
    void pop()
    {
        arr.pop_back();
    }
    int top()
    {
        if (arr.size() == 0)
        {
            cout << "Stack is empty !" << endl;
            return -1;
        }
        return arr[arr.size() - 1];
    }

    int size()
    {
        return arr.size();
    }
};
int main()
{
    Stack st;
    cout << st.top() << endl;
    cout << st.size() << endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    // st.pop();
}
