#include<iostream>
using namespace std;
int main(){
    int arr[5]={2,3,4,5,6};
    int i;
    for(i=0;i<=5;i++){
        if(arr[i]%2==0){
            cout<<arr[i]<<endl;
        }
    }
}