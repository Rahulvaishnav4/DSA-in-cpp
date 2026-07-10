#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int arr[n] = {5, 3, 1, 7, 2};

    for (int i = 0; i < n; i++)
    {
        int first = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (first < arr[j])
            {
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
        }
        arr[j + 1] = first;
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}