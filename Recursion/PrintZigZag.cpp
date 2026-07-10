#include <iostream>
using namespace std;

void ZIgZag(int n)
{
    if (n == 0)
        return;
    cout << n << " ";
    ZIgZag(n - 1);
    cout << n << " ";
    ZIgZag(n - 1);
    cout << n << " ";
}
int main()
{
    ZIgZag(4);
}