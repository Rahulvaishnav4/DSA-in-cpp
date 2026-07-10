#include <iostream>
#include <climits>
#include <math.h>
#include <vector>
using namespace std;

int main()
{
    
    int m = 3;
    int n = 2;
    int size = n;
    int arr1[m] = {-3, -1, 4};
    int arr2[n] = {-5, -2};

    vector<int> result;
    int y = m + n;

    int i = 0;
    int j = 0;
    while (i < m && j < n)
    {
        if (arr1[i] >= arr2[j])
        {
            result.push_back(arr2[j]);
            j++;
        }
        else 
        {
            result.push_back(arr1[i]);
            i++;
        }
    }

    while( i < m){
         result.push_back(arr1[i]);
         i++;
    }

    while( j < n){
         result.push_back(arr2[j]);
         j++;
    }
    for (int i = 0; i < m+n; i++)
    {
        cout << result[i] << " ";
    }

}