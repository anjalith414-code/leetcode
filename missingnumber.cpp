// find missing number. problem 268
#include<iostream>
using namespace std;
int main(){
    int arr[]={7,8,10,11,12};
    int ans=0;
    for(int i=0;i<5;i++){
        ans=ans^arr[i];
    }
    for(int i=7;i<=12;i++){
        ans =ans^i;
    }
    cout<<"missing number is "<<ans;
    return 0;
}