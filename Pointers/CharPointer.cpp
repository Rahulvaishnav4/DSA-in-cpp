#include<iostream>
#include<vector>
using namespace std;

char oo(char *ptr){
    cout<<endl;
    cout<<ptr<<endl;
}
int main(){

  char ch[5] = "1234";
  char *ptr = ch;

  oo(ch);
  cout<<(void*)ch <<endl; // (void*) print the address of that value/variable;
  cout<<(void*)ptr <<endl;



}