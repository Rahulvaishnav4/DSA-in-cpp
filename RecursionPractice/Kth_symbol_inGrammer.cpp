#include <iostream>
#include <vector>
#include<string>
using namespace std;

int result(int n,int k)
{
    if(n == 1) {
        return 0;
    }

    if(k%2 == 0){
        int prevAns = result(n-1,k/2);
        if(prevAns == 0) return 1;
    }
    else{
        int prevAns = result(n-1,k/2+1);
        return prevAns;
    }

}
int main()
{
    int n = 2;
    int k = 1;
   cout<< result(n,k);
}