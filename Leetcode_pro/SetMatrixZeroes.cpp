#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main()
{
    int n = 3, m = 4;
    int matrix[n][m] = {{0, 1, 2, 0}, {3, 0, 0, 2}, {1, 3, 1, 5}};

    vector<int> ele1;
    vector<int> ele2;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (matrix[i][j] == 0)
            {
                ele1.push_back(i);
                ele2.push_back(j);
            }
        }
    }

    for (int i = 0; i < ele1.size(); i++)
    {
        int row = ele1[i];
        int col = ele2[i];

        // row zero
        for (int j = 0; j < m; j++)
            matrix[row][j] = 0;

        // column zero
        for (int j = 0; j < n; j++)
            matrix[j][col] = 0;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}