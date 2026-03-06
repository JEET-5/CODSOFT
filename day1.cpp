#include<bits/stdc++.h>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
    srand(time(0));
    
    int thenumber=rand() % 100 + 1;
    int guess;
    cout<<"welcome to the number guessing  game"<<endl;
   
  
    do{
        cout<<"enter guess: ";
        cin>>guess;
        if(guess> thenumber)
        {
            cout<<"it's too high !";
        }
        else  if(guess< thenumber)
        {
            cout<<"it's too low !";
        }
        else
        {
            cout<<"it' the number";
        }
    } while(guess != thenumber);
    return 0;
}