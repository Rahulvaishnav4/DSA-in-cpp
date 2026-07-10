#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main()
{
    int n = 4;
    int arr[n] = {0,1,0,1};

    int one = 1;
    int zero = 1;

    for(int i=0; i<n;i++){
        if(arr[i] == 1 || arr[i] == arr[i+1]){
            one++;
        }
        if(arr[i] == 0 || arr[i] == arr[i+1]){
            zero++;
        }
    }
// cout<<one;
// cout<<zero;
    if(one > zero){
        cout<<2*zero << endl;
    }
    else if(one == zero){
        cout<<n;
    }
    else{
        cout<<2*one;
    }
}

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 4;
//     int arr[n] = {0,1,0,1};

//     int maxLen = 0;

//     // har possible starting point
//     for(int i = 0; i < n; i++) {
//         int zero = 0, one = 0;

//         // har possible ending point
//         for(int j = i; j < n; j++) {
//             if(arr[j] == 0) zero++;
//             else one++;

//             if(zero == one) {
//                 maxLen = max(maxLen, j - i + 1);
//             }
//         }
//     }

//     cout << maxLen << endl;
// }

