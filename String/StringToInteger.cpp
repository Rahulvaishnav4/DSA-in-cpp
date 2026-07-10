#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int valid(string s){
    int num =0;
    int NegOrPos = 1;
    int i=0;

    if(s[0] == '-'){
        NegOrPos = -1;
        i =1;
    }

    for(; i<s.size();i++){
        num = num *10 + (s[i] - '0');
    }
    return num * NegOrPos;
}
int main()
{
    string s = "45";
    cout<<valid(s) << endl;
   

}