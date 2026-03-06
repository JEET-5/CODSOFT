#include<bits/stdc++.h>
using namespace std;
int main()
{
    double num1;
    double num2;
    char operation;
    cout<<"enter the 1st no......"<<endl;
    cin>>num1;
   
    cout<<"enter the 2nd no......"<<endl;
    cin>>num2;
    
    cout<<"the operation you need to perform (+,-,*,/): "<<endl;
    cin>>operation;
    switch(operation)
    {
        case '+':
        cout<<"result is .."<<num1+num2;
        break;
         case '-':
        cout<<"result is .."<<num1-num2;
        break;
         case '*':
        cout<<"result is .."<<num1*num2;
        break;
         case '/':
         if(num2!=0)
        cout<<"result is .."<<num1/num2;
        else
        cout<<"error!!!!!!!";
        break;
        default:
            cout<<"Invalid operation .....";

    }
    return 0;
}