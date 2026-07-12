
// there are two types of header files:
// 1.system header files:it comes with the compiler
#include<iostream>
// 2 .user defined header files:it is written by the programmer
// // #include "this.h" //--> this will produce an error if this.h
// is no present in this current directory.


 using namespace std; 

 int main(){
    int a=4,b=5;
    cout<<"operator in c++"<<endl;
    cout<<"following are the types of operators in c++"<<endl;
    // Arithematic operators
    cout<<"the value of a + b is "<<a+b<<endl;
  cout<<"the value of a - b is "<<a-b<<endl;
    cout<<"the value of a * b is "<<a*b<<endl;
    cout<<"the value of a / b is "<<a/b<<endl;
    cout<<"the value of a % b is "<<a%b<<endl;
    cout<<"the value of a++  is "<<a++<<endl;
    cout<<"the value of a--  is "<<a--<<endl;
    cout<<"the value of ++a is "<<++a<<endl;
    cout<<"the value of --a is "<<--a<<endl;
    cout<<endl;

    // comparison operators
    cout<<"fo;;owing are the comparision operator in c++"<<endl;
    cout<<"the value of a == b is "<<(a==b)<<endl;
    cout<<"the value of a != b is "<<(a!=b)<<endl;
    cout<<"the value of a >= b is "<<(a>=b)<<endl;
    cout<<"the value of a <= b is "<<(a<=b)<<endl;
    cout<<"the value of a < b is "<<(a<b)<<endl;
    cout<<"the value of a > b is "<<(a>b)<<endl;

    // logicial operator
    cout<<"following are the logicial operators in c++"<<endl;
    cout<<"the value of the logicial operators (a==b) && (a<b) is; "<<((a==b) && (a<b))<<endl;
    cout<<"the value of the logicial operators (a==b) || (a<b) is; "<<((a==b) || (a<b))<<endl; 
    cout<<"the value of the logicial operators (!(a==b)) is; "<<(!(a==b))<<endl; 
     
    
    


    return 0;
 }
