#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 5;
    int arr[n] = {1, 22, 15, 3, 161};

    int max = INT_MIN;

    int secondMax = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            secondMax = max;
            max = arr[i];
        }
        
        else if(secondMax < max && max != arr[i]){
            secondMax = arr[i];
        }
    }
    cout << secondMax;
}