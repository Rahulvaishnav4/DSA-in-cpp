#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

// Both are correct ;
int main()
{
    string s = "My name is Rahul";
    string ans = "";
    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];
        if (s[i] != 32)
        {
            // ans.push_back(s[i]);
            ans += ch;
        }
        else
        {
            ans += "@40";
            // ans.push_back('@');
            // ans.push_back('4');
            // ans.push_back('0');
        }
    }
    cout << ans;
}