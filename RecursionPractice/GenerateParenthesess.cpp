#include <iostream>
#include <vector>
#include<string>
using namespace std;

void result(string ans,int n,int opn,int clo)
{

    if(clo == n){
        cout<<ans<< " ";
        cout<<endl;
        return;
    }
    if(opn < n){
        result(ans+'(',n,opn+1,clo);
    }
    if(opn > clo && clo < n){
        result(ans+')',n,opn,clo+1);
    }
}
int main()
{
    int n = 3;
    
    result("",n,0,0);
}