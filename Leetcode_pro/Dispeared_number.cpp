#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n = 5;
    int arr[n] = {5,2,2,2,1};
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

    // 1,2,2,3,3,4,5,8
    vector<int> ans;
    for (int k = 1; k < n; k++)
    {
        int diff = arr[k+1] - arr[k-1];
        if ((diff == 1) || (diff == 0))
        {
            continue;
        }

       else if(diff >= 2){
        for(int v = k-2; v<k;v++){
            ans.push_back(arr[v]);
        }
       }

    }
    for(int i=0; i<ans.size();i++){
     cout<<ans[i] << " ";
    }
 
}
