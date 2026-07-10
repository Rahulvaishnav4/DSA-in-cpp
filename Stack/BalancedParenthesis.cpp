#include<bits/stdc++.h>
using namespace std;

bool check(string s , stack<char> st){
    if(s.length()%2 != 0) return false;

    for(int i=0; i<s.length();i++){
        char ch = s[i];
        if(ch == '('){
            st.push(ch);
        }
        else if(ch == ')'){
            if(st.empty()) return false;
            if(st.top() == '(') st.pop();
        }
    }
    if(st.empty()) return true;
    else false;
}
int main(){
    string s = "()(()())";
    stack<char> st;
    if(check(s,st)){
        cout<<"True";
    }
    else cout<<"False";
}