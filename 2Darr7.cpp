#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={{1,3,4},{2,8,5},{6,7,9}};
    int i;
    int j;
    int min=arr[0][0];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]<min){
                min=arr[i][j];
            }
        }
    }
    cout<<min<<endl;
}