#include<iostream>
using namespace std;
int main()
{

    int n;
    cout <<"Enter value of n";
    cin >>n;
    cout <<"prime numbers form 2 to"<<n<<"are\n";
    for(int num=2;num<=n;num++)
    {
        boolisprime=true;
        for(int i=2;i<=sqrt(num);i++)
        {
            if(num%i==0)
            {
                isprime=false;
                break;
            }
        }
        if(isprime)
        cout <<num <<"";
    }
    return 0;
}