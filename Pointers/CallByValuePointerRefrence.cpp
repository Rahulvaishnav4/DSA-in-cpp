#include<iostream>
#include<vector>
using namespace std;

int swappingByRefrence(int p1[], int p2[]){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
int swappingByValue(int x, int y){
    int temp = x;
    x = y;
    y = temp;
}

int main(){
    int a = 10;
    int b = 20;

    // swappingByRefrence(&a,&b); // Call by Refrence/Pointer
    swappingByValue(a,b);
    
    cout<<a <<" " <<b;

}