#include <iostream>
using namespace std;

int StairPath(int n)
{
    // for one step in one time
    if (n == 1)
        return 1;
    // for two step in one time
    if (n == 2)
        return 2;

    // for three step in one time
    if (n == 3)
        return 3;

    return StairPath(n - 1) + StairPath(n - 2) + StairPath(n - 3); // one step one time + two step one time + three step one time
}
int main()
{
    cout << StairPath(4);
}
