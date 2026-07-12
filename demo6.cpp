#include<iostream>

using namespace std;
int c=43;

int main(){

    // **************bulid in data types**********
    // int a, b, c;
    // cout<<"entre the value of a"<<endl;
    // cin>>a;
    // cout<<"entre the value of b:"<<endl;
    // cin>>b;
    // c =a+b;
    // cout<<"the sum is c "<<endl;
    // cout<<"the global c is "<<::c;
    // return 0;

    // 88*********float ,double,and long double literals*****
    // 
    // #####reference variaablle############
    // rohandaS----->MONTY----->TENU----->dangerous coder
    // float x=455;
    // float & y =x;
    // cout<<x<<endl;
    // cout<<endl<<endl;

    // %%%%%%%%%%%%%%%typecasting%%%%%%%%%%%%%%%%
    int a=22;
    float b=22.4;
    cout<<"the value of a is "<<(float)a<<endl;
    cout<<"the value of a is "<<float(a)<<endl;

    cout<<"the value of b is "<<(int)b<<endl;
    cout<<"the value of b is "<<int(b)<<endl;
    int c =int(b);
    cout<<"c";

    cout<<"the expression is "<<a + b<<endl;
    cout<<"the expression is "<<a + int(b)<<endl;
    cout<<"the expression is "<<a +(int)b<<endl;
    return 0;
    

}