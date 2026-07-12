#include<iostream>

using namespace std ;

int main(){
    // ARRAY EXAMPLE
    int marks[]={23,45,56,89};

    int mathmarks[4];
        mathmarks[0] =2278;
        mathmarks[1] =738;
        mathmarks[2] =378;
        mathmarks[4] =578;

        cout<<"the are math marks"<<endl;
        cout<<mathmarks[0]<<endl;
        cout<<mathmarks[1]<<endl;
        cout<<mathmarks[2]<<endl;
        cout<<mathmarks[3]<<endl;

        cout<<"this is mark"<<endl;
        cout<<marks[0]<<endl;
        cout<<marks[1]<<endl;
        cout<<marks[2]<<endl;
        cout<<marks[3]<<endl;

        // you can change the value of an array
        marks[2]=455;
        marks[0]=111;
        
        cout<<"yesss it marks"<<endl;
        cout<<marks[0]<<endl;
        cout<<marks[1]<<endl;
        cout<<marks[2]<<endl;
        cout<<marks[3]<<endl;

        cout<<"the story of loops plz watch"<<endl;

        for (int i=0;i<4;i++){
            cout<<"the vlue of marks"<<i<<" is "<<marks[i]<<endl;

        }
        int i=0;
        while (i<4)
        {
            /* code */
            cout<<"the vlue of marks"<<i<<" is "<<marks[i]<<endl;
            i++;
        }
        // pointer in arrays
        int*p =marks;
        cout<<*(p++)<<endl;
        cout<<*(++p)<<endl;
        cout<<"The value of *p is "<<*p<<endl;
    cout<<"The value of *(p+1) is "<<*(p+1)<<endl;
    cout<<"The value of *(p+2) is "<<*(p+2)<<endl;
    cout<<"The value of *(p+3) is "<<*(p+3)<<endl; 
    

        

        return 0;
}
