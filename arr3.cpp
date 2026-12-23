#include<iostream>
using namespace std;
int main(){
    int arr[5]={41,42,43,44,45};
    int i;
    int ecount=0;
    for(i=0;i<=5;i++){
        if(arr[i]%2==0){
            ecount+=1;
            cout<<ecount<<endl;
        }
    }
}