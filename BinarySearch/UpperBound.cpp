#include <iostream>
#include <vector>
using namespace std;

int Search(int arr[], int k, int n)
{
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        if (arr[n-1] < k)
            return n;

        if(arr[mid] == k) {
            s = mid+1;
        }
        else if(arr[mid] < k){
            s = mid+1;
        }
        else{
            e = mid-1;
        }
        mid = s + (e - s) / 2;
    }
    return mid;
}
int main()
{
    int n = 6;
    int arr[n] = {3,5,8,9,15,19};
    int k = 9;

    cout << Search(arr, k, n);
}