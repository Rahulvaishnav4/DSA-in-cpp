#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

void splitNumber(int n) {
   
}

int main()
{
    int n =  99;
    string s = "";

    int temp = n;
    int div = 1;
    while (div * 10 <= temp) {
        div *= 10;
    }

  int curr =0;
    while (div > 0) {
        int digit = temp / div;
        int num = digit * div;
        temp %= div;
        div /= 10;
        if(num > 5 && num < 9){
            curr = num - 5;
            num = 5;
        }
        else if(num <= 3 && num > 1){
            curr = num;
        }

        else if(num == 4){
            s += "IV";
        }
        else if(num == 9){
            s += "IX";
        }

        if (num == 1000)
        {
            s = s + 'M';
        }
        if (num == 500)
        {
            s = s + 'D';
        }
        if (num == 100)
        {
            s = s + 'C';
        }
        if (num == 50)
        {
            s = s + 'L';
        }
        if (num == 10)
        {
            s = s + 'X';
        }
        if (num == 5)
        {
            s = s + 'V';
        }
        

        if (num == 1 || curr < 5)
        {
            for(int i =0; i<curr; i++){
                s = s + 'I';
            }
        }
    }

cout<<s;
}