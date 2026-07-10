#include <iostream>
#include <climits>
using namespace std;

bool check(int arr[], int n)
{
    int i = 0;

    if (n < 3)
        return false;

    while (i + 1 < n && arr[i] < arr[i + 1])
    {
        i++;
    }

    if (i == 0 || i == n - 1)
    {
        return false;
    }

    while (i + 1 < n && arr[i] > arr[i + 1])
    {
        i++;
    }
    
    return (i == n - 1);
}

int main()
{
    int n = 8;
    int arr[n] = {0, 2, 3, 4, 5, 2, 1, 0};

    if (check(arr, n))
    {
        cout << "T" << endl;
    }
    else
    {
        cout << "F" << endl;
    }
}