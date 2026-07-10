#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n = 5;
    int arr[n] = {4,1,2,1,2};

    int count = 0;
    for (int i = 0; i < n; i++)
    {

        count = count ^ arr[i];
    }

    // for(int i=0; i<n;i++){
    //     count = count^i;
    // }
    cout << count;
}