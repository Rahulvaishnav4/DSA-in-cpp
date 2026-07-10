#include <iostream>
#include <vector>
using namespace std;

int Search(int arr[], int k, int n)
{
    int s = 0;
    int e = n - 1;
    int ans = 0;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        if (arr[n-1] < k)
            return n;

        if (arr[mid] >= k)
        {
            ans = mid;
            e = mid - 1;
        }
        else
        {
            s = mid + 1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}
int main()
{
    int n = 4;
    int arr[n] = {1,2,4,7};
    int k = 2;

    cout << Search(arr, k, n);
}