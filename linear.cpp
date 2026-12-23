#include<iostream>
using namespace std;
int main(){
    int arr[5]={91,53,44,19,22};
    int i;
    int target=19;
    for(i=0;i<5;i++){
        if(arr[i]==target){
            cout<<i<<endl;
        }
    }
}