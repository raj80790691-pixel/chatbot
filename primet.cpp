#include<iostream>
using namespace std;
int main()
{
int n,i;
bool isprime=true;
cout <<"Enter a number";
cin >>n;
if(n<=1)
{
    isprime=false;
}
else{
    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
            isprime=false;
            break;
        }
    }
}
if(isprime)
cout <<"prime number";
else
cout <<"not a prime number ";
return 0;
}
