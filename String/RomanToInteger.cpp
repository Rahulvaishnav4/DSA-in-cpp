#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int value(char c){
    if(c == 'I') return 1;
    if(c == 'V') return 5;
    if(c == 'X') return 10;
    if(c == 'L') return 50;
    if(c == 'C') return 100;
    if(c == 'D') return 500;
    if(c == 'M') return 1000;
    return -1;
}

int main()
{
    string s = "MCMXCIV";

    int sum =0;
    for(int i=0; i<s.size();i++){
        

        if(value(s[i]) >= value(s[i+1])){
            sum += value(s[i]);
        }
        else{
            sum -= value(s[i]);
        //     // break;
        }
    }

    cout<<sum;
    
}