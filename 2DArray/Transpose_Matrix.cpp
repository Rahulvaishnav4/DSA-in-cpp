#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int arr[3][3] = {2, -4, -1, -10, 5, 11, 18, -7, 6};
    int row = 3, col = 3;
    
    for(int j=0; j<col; j++){
        for(int i = 0; i<row; i++){
            cout<<arr[i][j] << " ";
        }
    }

    
    // int i = 0;
    // int j = 0;
    // while (i < row && j < col)
    // {
    //     for (i = 0; i < row; i++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     j++;
    //     for (i = 0; i < row; i++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     j++;
    //     for (i = 0; i < row; i++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    // }
}