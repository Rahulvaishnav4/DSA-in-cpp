#include <iostream>
using namespace std;


// Print the path 
void PrintTheMaze(int sr, int sc, int er, int ec, string s)
{
    if (sr > er || sc > ec)
        return;

    if (sr == er && sc == ec)
    {
        cout << s << endl;
    }
    PrintTheMaze(sr + 1, sc, er, ec, s + 'R');
    PrintTheMaze(sr, sc + 1, er, ec, s + 'D');
}

// Count total number of ways ..
int maze(int sr, int sc, int er, int ec)
{
    if (sr > er || sc > ec)
        return 0;

    if (sr == er && sc == ec)
        return 1;
    int rightWay = maze(sr + 1, sc, er, ec);
    int downWay = maze(sr, sc + 1, er, ec);
    int totalWay = rightWay + downWay;
    return totalWay;
}
int main()
{
    cout << maze(1, 1, 3, 3);
    cout << endl;
    cout << endl;
    PrintTheMaze(1, 1, 3, 3, "");
}
