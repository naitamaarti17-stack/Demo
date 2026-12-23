#include<iostream>
using namespace std;
int main(){
    int arr[5]={12,13,14,15,16};
    int i;
    int sum=0;
    for(i=0;i<=5;i++){
        sum+=arr[i];
    }
    cout<<sum<<endl;
}