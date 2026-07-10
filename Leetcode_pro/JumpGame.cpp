#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    int arr[n] = {3, 2, 1, 0, 4};

    int jump = 0;
    int index = 0;

    while (index < n && index <= jump)
    {
        if(jump < index + arr[index]){
            jump = index + arr[index];
        }
        index++;
    }

    cout << jump << endl;
    if (jump >= n-1)
    {
        cout << "TRUE" << endl;
    }
    else
    {
        cout << "FALSE" << endl;
    }
}