#include <iostream>
using namespace std;

void TowerOfHanoi(int n, char s, char h, char e)
{
    if (n == 0)
    {
        return;
    }

    TowerOfHanoi(n - 1, s, e, h);
    cout << s << "->" << e << endl;
    TowerOfHanoi(n - 1, h, e, s);
}
int main()
{
    TowerOfHanoi(3, 'A', 'B', 'C');
}