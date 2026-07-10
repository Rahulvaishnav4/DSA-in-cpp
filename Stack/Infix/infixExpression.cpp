#include <bits/stdc++.h>
using namespace std;

int Pre(char ch)
{
    if (ch == '+' || ch == '-')
        return 1;
    if (ch == '*' || ch == '/')
        return 2;
    return 0;
}
int calculate(int val1, char op, int val2)
{
    switch (op)
    {
    case '+': return val1 + val2;
    case '-': return val1 - val2;
    case '*': return val1 * val2;
    case '/': return val1 / val2;
    }
}
int main()
{

    string s = "2+6*4/8-3";
    stack<int> val;
    stack<char> op;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            val.push(s[i] - '0');
        }
        else
        {
            while (!op.empty() && Pre(op.top()) >= Pre(s[i]))
            {
                char ch = op.top();
                op.pop();
                int val2 = val.top();
                val.pop();
                int val1 = val.top();
                val.pop();
                val.push(calculate(val1, ch, val2));
            }
            op.push(s[i]);
        }
    }
    while (!op.empty())
    {
        char ch = op.top();
        op.pop();

        int val2 = val.top();
        val.pop();

        int val1 = val.top();
        val.pop();

        val.push(calculate(val1, ch, val2));
    }   
    cout << val.top();
}