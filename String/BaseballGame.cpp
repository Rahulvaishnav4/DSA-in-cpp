#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> operations = {"5", "2", "C", "D", "+"};
    int n = operations.size();
    int sum = 0;
    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        if (operations[i] == "C")
        {
            ans.pop_back();
        }
        else if (operations[i] == "D")
        {
            int m = ans.size();
            int value = ans[m - 1] * 2;
            ans.push_back(value);
        }
        else if (operations[i] == "+")
        {
            int m = ans.size();
            int value = ans[m - 1] + ans[m - 2];
            ans.push_back(value);
        }
        else
        {
            ans.push_back(stoi(operations[i]));
        }
    }
    for (int i = 0; i < ans.size(); i++)
    {
        sum += ans[i];
    }
    cout << sum;
}
