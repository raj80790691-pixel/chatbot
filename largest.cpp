#include <iostream>
using namespace std;
int main (){
   int n;
   cout <<"size of array";
   cin >>n;
   int arr[]={5,20,34,33,554};
   int size=5;
   for(int i=0;i<n;i++){
    cout <<"size of array";
   }
   int minindex=0;
   int maxindex=0;
   for(int i=1;i<n;i++){
    if(arr[i]<arr [minindex])
    {
        minindex=i;
    }
    if(arr[i]>arr [maxindex]){
        maxindex=i;
    }
   }
   cout <<"index of smallest element" <<minindex <<endl;
   cout <<"index of largest elements" <<maxindex <<endl;
    return 0;
}