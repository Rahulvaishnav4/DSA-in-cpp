#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n = 5;
    int arr[n] = {1, 0, 2, 1, 0};

    int low = 0;
    int high = n - 1;
    int mid = 0;

    while (mid < high)
    {
        if (arr[mid] == 0)
        {
            swap(arr[mid], arr[low++]);
        }
        else if (arr[mid] == 1)
        {
            arr[mid++];
        }
        else if (arr[mid] == 2)
        {
            swap(arr[mid], arr[high--]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}