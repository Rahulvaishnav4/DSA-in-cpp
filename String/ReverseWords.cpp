#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string ans = " amazing coding       skills ";

    string word = "";
    string org = "";

    for (int i = ans.size()-1; i >= 0; i--)
    {
        char ch = ans[i];
        if (ch != 32)
        {
            word = ch + word;
        }
        else
        {
            org += word + " ";
            word = "";
        }
    }

    org += word;

    cout << org;
}