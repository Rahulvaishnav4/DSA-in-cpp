#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#include <climits>
using namespace std;

int BinarySearch(int arr[], int n, int h)
{

    int low = 1;
    int high = *max_element(arr, arr + n);

    while (low < high)
    {

        int mid = low + (high - low) / 2;
        int sum = 0;

        for (int i = 0; i < n; i++)
        {
            sum += ceil((double)arr[i] / mid);
        }

        if (sum <= h)
        {
            high = mid;
        }
        else
        {
            low = mid + 1;
        }
    }
    return low;
}

int main()
{
    int n = 4;
    vector<int> ans = {1,2,3,4};
   vector<int> aa;
   aa = ans;

   for(int i=0; i<ans.size(); i++){
    cout<<aa[i] <<" ";
   }
}