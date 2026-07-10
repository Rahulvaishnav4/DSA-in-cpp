#include <iostream>
#include <vector>
#include<string>
using namespace std;
int n = 4;
void result(string ans)
{
    if (ans.length() == n)
    {
        cout << ans << endl;
        return;
    }
    result(ans + '0');
    if(ans == "" ||ans[ans.length()-1] != '1' ){
        result(ans + '1');
    }

}
int main()
{
    result("");
}