#include <iostream>
#include <climits>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void Subarray(int arr[], int idx, int n, vector<int> ans)
{
    if (idx == n)
    {
        for (int i = 0; i < ans.size(); i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
        return;
    }
    Subarray(arr, idx + 1, n, ans);
    if (ans.size() == 0 || arr[idx - 1] == ans[ans.size() - 1])
    {
        ans.push_back(arr[idx]);
        Subarray(arr, idx + 1, n, ans);
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> ans;
    Subarray(arr, 0, n, ans);

    // Iterative way
    // for(int i=0; i<n;i++){
    //     for(int j = i; j<n;j++){
    //         for(int k = i; k<=j;k++){
    //             cout<<arr[k] << " ";
    //         }
    //         cout<<endl;
    //     }
    // }
}