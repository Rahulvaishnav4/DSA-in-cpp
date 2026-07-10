#include <iostream>
using namespace std;

int main()
{
    int n = 4;
    int arr[n] = {7,52,2,4};
    int ans = 0;

    int first = 0;
    int last = n - 1;

    int mid = first + (last-first)/2;

    while (first < last)
    {

        if (arr[last] > 10)
        {
            ans = ans + ((arr[first] * 100) + arr[last]);
        }
        else
        {
            ans = ans + ((arr[first] * 10) + arr[last]);
        }

        first++;
        last--;
    }
    if(n%2 != 0){
        cout<<ans+arr[mid];
    }

    else{
        cout<<ans;
    }
}