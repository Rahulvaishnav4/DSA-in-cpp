#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int arr[3][3] = {1, 2, 3,
                     0, 5, 6,
                     7, 1, 0};
    int row = 3, col = 3;

    vector<int> rowZero;
    vector<int> colZero;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (arr[i][j] == 0)
            {
                rowZero.push_back(i);
                colZero.push_back(j);
            }
        }
    }

    for(int r : rowZero){
        for (int j = 0; j < col; j++)
        {
            arr[r][j] = 0;
        }
    }
    for(int r : colZero){
        for (int j = 0; j < row; j++)
        {
            arr[j][r] = 0;
        }
    }


    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}