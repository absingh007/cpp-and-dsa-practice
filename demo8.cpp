#include<iostream>
using namespace std;

int main(){
    int age;
    
    cout<<"tell me your age "<<endl;
    cin>>age;

    // 1.c: if else if else laddar
    // if(age<18){
    //     cout<<"you can not come to my parety"<<endl;

    // }
    // else if(age==18){
    //     cout<<"you are a kid and you will get a pass to tht party"<<endl;

    // }
    // else{
    //     cout<<"you can come to teh party boy";
    // }
   
    // switch case statments
    switch (age)
    {
    case 18: 
        cout<<"you are 18"<<endl;
        break;
    case 22: 
        cout<<"you are 22"<<endl;
        break;    
    case 2: 
        cout<<"you are 2"<<endl;
        break;


    default:
    cout<<"no speciapl cases"<<endl;
        break;
    }
    
    
    
    

    return 0;
}