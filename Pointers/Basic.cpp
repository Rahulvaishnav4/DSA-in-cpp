#include<iostream>
#include<vector>
using namespace std;

int main(){

    // Basic pointer approchh
    int a = 5;
    int *ptr = &a;
    cout<< a <<endl;
    cout<< &a <<endl;
    cout<< *ptr <<endl;
    int b = 10;
    ptr = &b;
    cout<< *ptr <<endl;
    cout<<endl;
    
    int arr[10] = {4,9,1,3,6,5,2,8,7,11};

    // Access first (+ any number) elemnets by pointer
    cout<<arr<<endl;
    int *ptr1 = arr+3; // yaha arr + 3 krne se ptr1 me 4th index value (3) store hoga !!!!!
    cout<<*ptr1<<endl;
    
    // Access all the elements using pointer
    cout<<endl;
    for(int i=0; i<10; i++){
        cout<<*(ptr1+i)<<endl;
    }

}