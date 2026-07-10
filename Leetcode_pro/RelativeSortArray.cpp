#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>
#include <climits>
using namespace std;

int main()
{
    int arr1[] = {28, 6, 22, 8, 44, 17};
    int arr2[] = {22, 28, 8, 6};
    int n = sizeof(arr1) / sizeof(arr1[0]);
    int m = sizeof(arr2) / sizeof(arr2[0]);

    vector<bool> dekhLiya(n, false);
    vector<int> ans;

    for (int j = 0; j < m; j++)
    {
        for (int i = 0; i < n; i++)
        {
            if (arr1[i] == arr2[j])
            {
                ans.push_back(arr1[i]);
                dekhLiya[i] = true;
            }
        }
    }

    vector<int> finalAns;
    for (int i = 0; i < n; i++)
    {
        if (!dekhLiya[i])
        {
            finalAns.push_back(arr1[i]);
        }
    }
    sort(finalAns.begin(), finalAns.end());
    for (int i = 0; i < finalAns.size(); i++)
    {
        ans.push_back(finalAns[i]);
    }

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
}