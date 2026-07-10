#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

bool valid(char ch)
{

    if (ch >= 'a' && ch <= 'z' || ch >= '0' && ch <= '9' || ch >= 'A' && ch <= 'Z')
        return 1;

    return 0;
}

char toLower(char ch)
{
    if (ch >= 'a' && ch <= 'z' || ch >= '0' && ch <= '9')
        return ch;

    else
    {
        char temp = ch - 'A' + 'a';
        return temp;
    }
}
bool validPalindrome(string s, int n)
{
    int st = 0;
    int e = n - 1;
    while (st < e)
    {
        if (s[st] != s[e])
        {
            return false;
        }
        else
        {
            st++;
            e--;
        }
    }
    return true;
}

int main()
{
    string ans = "race a car";

    string temp = "";

    for (int i = 0; i < ans.size(); i++)
    {
        if (valid(ans[i]))
        {
            temp.push_back(ans[i]);
        }
    }
    for (int i = 0; i < temp.size(); i++)
    {
        temp[i] = toLower(temp[i]);
    }

    if (validPalindrome(temp, temp.size()))
    {
        cout << "True" << endl;
    }

    else
    {
        cout << "False" << endl;
    }

    cout<<temp;
}