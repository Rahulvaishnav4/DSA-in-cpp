#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n = 8;
    int arr[n] = {4, 3, 7, 2, 8, 2, 3, 1};
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] >= arr[j])
            {
                swap(arr[i], arr[j]);
            }
        }
    }

    
    // 0 1 2 3 4 5 6 7
    // 1,2,2,3,3,4,7,8

    vector<int> ans;
   

    for (int k = 1; k < n; k++)
    {
        int diff = arr[k] - arr[k-1];
        if (diff > 1)
        {
           for(int j = arr[k-1]+1 ; j < arr[k];j++){
            ans.push_back(j);
           }
        }
            
    }

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
}
