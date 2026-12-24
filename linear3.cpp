#include<iostream>
using namespace std;
int main(){
    int arr[5]={53,91,44,19,22};
    int min=arr[0];
    int i;
    for(i=0;i<5;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<min<<endl;
}