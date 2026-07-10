#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str[] = {"fliwer", "fliw", "flight"};

    int n = sizeof(str) / sizeof(str[0]);
    sort(str, str + n);

    string emp = "";
    string first = str[0];
    string sec = str[n - 1];

    for (int i = 0; i < first.length(); i++)
    {
        if (first[i] == sec[i])
        {
            emp.push_back(first[i]);
        }
        else
        {
            break;
        }
    }

    cout << emp;
}