#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    
    // cout<<st.top();
    
    stack<int> temp;
    
    while(st.size() > 0){
        temp.push(st.top());
        st.pop();
    }
    stack<int> hi;
    while(temp.size() > 0){
        hi.push(temp.top());
        temp.pop();
    }
    while(hi.size() > 0){
        st.push(hi.top());
        hi.pop();
    }

    while(st.size() > 0){
        cout<<st.top() << " ";
        st.pop();
    }
}