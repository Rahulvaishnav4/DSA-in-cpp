#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;
    vector<int> arr = {17, 18, 5, 4, 6, 1};
    vector<int> ans;

    int maxi = -1;
    for (int i = n - 1; i >= 0; i--)
    {
        int curr = arr[i];
        arr[i] = maxi;
        maxi = max(arr[i],curr);
    }

    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }
}