#include <iostream>
using namespace std;

int main()
{
    int n = 1000;

    int arr[n] = {3,4,-1,1};

    int first = arr[0];
    int i;
    for (i = 1; i < n; i++)
    {

        if(arr[i] < 0) continue;

        if (first == i)
        {
            first = arr[i];
            continue;
        }

        else
        {
            first = arr[i];
          
        }
        break;
    }
    cout << i << " ";
}