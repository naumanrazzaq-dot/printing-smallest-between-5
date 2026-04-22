#include <iostream>

using namespace std;

int main()
{
    int num1,num2,num3,num4,num5;
    cout<<"enter First number :";
    cin>>num1;

    cout<<"enter second number :";
    cin>>num2;

    cout<<"enter third number :";
    cin>>num3;

    cout<<"enter fourth number :";
    cin>>num4;

    cout<<"enter fifth number :";
    cin>>num5;

    if(num1>num2){
        if(num1>num3)
            if(num1>num4)
            if(num1>num5)
            cout<<"Num 1 is greater" <<num1<<endl;
    }


        if(num1<num2){
        if(num2>num3)
            if(num2>num4)
            if(num2>num5)
            cout<<"Num 2 is greater" <<num2<<endl;
    }


        if(num3>num2){
        if(num3>num1)
            if(num3>num4)
            if(num3>num5)
            cout<<"Num 3 is greater" <<num3<<endl;
    }


        if(num4>num1){
        if(num4>num2)
            if(num4>num3)
            if(num4>num5)
            cout<<"Num 4 is greater" <<num4<<endl;
    }


        if(num5>num1){
        if(num5>num2)
            if(num5>num3)
            if(num5>num4)
            cout<<"Num 5 is greater" <<num5<<endl;
    }
    return 0;
}
