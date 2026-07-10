#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    
    vector<int> ans;
    // store in vector
    while(st.size() > 0){
        ans.push_back(st.top());
        st.pop();
    }
    
    // push the vector values into stack
    int i =0;
    while(i < ans.size()){
        st.push(ans[i]);
        i++;
    }
    
    // now print them reverse manually 
    while(st.size() > 0){
        cout<<st.top() <<" ";
        st.pop();
    }

}