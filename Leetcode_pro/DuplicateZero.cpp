#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1, 0, 2, 3, 0, 4, 5, 0};
    int n = arr.size();
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            ans.push_back(arr[i]);
        }
        else
        {
            ans.push_back(arr[i]);
            ans.push_back(0);
        }
    }
    ans.resize(n);
    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }
}