#include <iostream>
#include <climits>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

bool Palindrome(string s , int st , int e){
    if(st > e) return true;
    if(s[st] != s[e]) return false;
   else return Palindrome(s,st+1,e-1);
}
int main()
{
   string s = "rar";
   cout<< Palindrome(s,0,s.length()-1);
}