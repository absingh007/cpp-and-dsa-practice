#include<iostream>

using namespace std;
int main (){
    // what is pointer ?------->data type which role of other data types 
    int a=3;
    int* b = &a;
    
    // &---->adress of operator(adress of)
    cout<<"The address of a is "<<&a<<endl;
    cout<<"The address of a is "<<b<<endl;

    // (value at )dereference opertaor
    cout<<"the value at adress b is "<<*b<<endl;


    // *********POINTER TO POINTER***************
    int**c =&b;
    cout<<"The address of b is "<<&b<<endl;
    cout<<"The address of b is "<<c<<endl; 
    cout<<"The value at address c is "<<*c<<endl; 
    cout<<"The value at address value_at(value_at(c)) is "<<**c<<endl; 

    return 0;



    


}