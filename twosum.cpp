//to find two elements in an array whose sum is equal to the given target and return their indices.
#include<iostream>
using namespace std;
int main(){
    int target = 30;
    int arr[]={10,7,41,8,23};
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(i==j||i>j)
                continue;
                
                
            if(arr[i]+arr[j]==target){
                cout<<i<<","<<j;

            }

            }
        }
        return 0;
    }

