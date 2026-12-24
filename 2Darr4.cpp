#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={{1,3,2},{5,4,6},{8,5,9}};
    int i;
    int j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]%2==0){
                cout<<arr[i][j]<<endl;
            }
        }
    }
}