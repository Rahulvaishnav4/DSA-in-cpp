#include <iostream>
#include <climits>
using namespace std;

int main()
{

    int n = 6;
    int prices[n] = {3, 2, 6, 5, 0, 3};
    int buy = prices[0]; // pehle din buy
    int profit = 0;

    for (int i = 1; i < n; i++)
    {

        if (prices[i] < buy)
        {
            buy = prices[i];
        }
        else
        {
            int currProfit = prices[i] - buy;
            if (currProfit > profit)
            {
                profit = currProfit;
            }
        }
    }
    cout << profit;
}
