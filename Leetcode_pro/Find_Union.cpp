#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n = 5;
    int m = 3;

    int arr1[n] = {1, 1, 3, 6, 7};
    int arr2[m] = {1, 2, 8};

    vector<int> ans;
    int i = 0;
    int j = 0;

    while (i < n && j < m)
    {

        if (i > 0 && arr1[i] == arr1[i - 1])
        {
            i++;
            continue;
        }
        if (j > 0 && arr2[j] == arr2[j - 1])
        {
            j++;
            continue;
        }

        if (arr1[i] == arr2[j])
        {
            ans.push_back(arr1[i]);
            i++;
            j++;
        }

        else if (arr1[i] > arr2[j])
        {
            ans.push_back(arr2[j]);
            j++;
        }
        else
        {
            ans.push_back(arr1[i]);
            i++;
        }
    }

    while (i < n)
    {
        if (i == 0 || arr1[i] != arr1[i - 1])
        {
            ans.push_back(arr1[i]);
            i++;
        }
    }
    while (j < m)
    {
        if (j == 0 || arr2[j] != arr2[j - 1])
        {
            ans.push_back(arr2[j]);
            j++;
        }
    }

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
}