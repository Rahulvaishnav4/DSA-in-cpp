#include <iostream>
#include <climits>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    int arr[] = {7,5,6,8,3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int min = INT_MAX;
    int max = INT_MIN;
    int hcf =1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

      for (int i = 1; i <= max || i <= min; i++) {
            if (max % i == 0 && min % i == 0)
                hcf = i;
        }


    cout << min;
    cout << endl;
    cout << max;
    cout << endl;
    cout<<hcf;
}