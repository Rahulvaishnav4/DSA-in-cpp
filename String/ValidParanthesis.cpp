#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "()(()())(())";

    string result = "";
    int count = 0;

    for (char ch : s)
    {
        if (ch == '(')
        {
            if (count > 0)
                result += ch;
            count++;
        }
        else if(ch == ')')
        {
            count--;
            if (count > 0)
                result += ch;
        }
    }

    cout << result;
}