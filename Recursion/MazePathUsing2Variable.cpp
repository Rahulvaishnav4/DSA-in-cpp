#include <iostream>
using namespace std;

void PrintTheMaze(int row, int col, string s)
{
    if (row < 0 || col < 0)
    {
        return;
    }
    if (row == 1 && col == 1)
    {
        cout << s << endl;
    }

    PrintTheMaze(row - 1, col, s + 'D');
    PrintTheMaze(row, col - 1, s + 'R');
}

// Count total number of ways ..
int maze(int row, int col)
{
    if (row < 0 || col < 0)
        return 0;
    if (row == 1 && col == 1)
        return 1;

    int rightWay = maze(row - 1, col);
    int downWay = maze(row, col - 1);
    int totalWay = rightWay + downWay;
    return totalWay;
}
int main()
{
    cout << maze(3, 3);
    cout << endl;
    cout << endl;
    PrintTheMaze(3, 3, "");
}
