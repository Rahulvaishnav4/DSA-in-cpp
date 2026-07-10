#include <iostream>
#include <vector>
using namespace std;

int Search(int arr[], int k, int n)
{
    int s = 0;
    int e = n - 1;
    int ans = -1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
    
        if (arr[mid] == k)
        {
            ans = mid;
            s = mid + 1;
        }
        else if(arr[mid] > k){
            e = mid-1;
        }
        else
        {
            s = mid+1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}
int main()
{
    int n = 16;
    int arr[n] = {3, 4,7,7,7,7,7,7,7,7,7,7,7,7, 20, 40};
    int k = 7;

    cout << Search(arr, k, n);
}