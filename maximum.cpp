#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main(){

        int n=9;
        int arr[9]={-2,1,-3,4,-1,2,1,-5,4};
        
        for(int st=0;st<n;st++){ //st means start        
           int currSum=0; //curr means current
            for(int end=st;end<n;end++){
                currSum +=arr[end];
               int  maxSum=max(currSum,maxSum);
            }

        }
        return maxSum;     
    }
    
