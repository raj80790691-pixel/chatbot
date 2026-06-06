#include <iostream>
using namespace std;
int main()
{
    
    int n;
    
    cout <<"Enter the numbers in a array";
    cin >>n;
    int arr[n];
    int sum=0;
    cout <<"Enter elements";
    
        for(int i=0;i<=n;i++){
            cin >>arr[i];
            sum +=arr[i];

        }
        cout <<"sum array=" <<sum;
    
    
    return 0;
}