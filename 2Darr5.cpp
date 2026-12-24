#include<iostream>
using namespace std;
int main(){
    int arr[3][3]={{5,7,8},{10,11,14},{15,16,18}};
    int i;
    int j;
    int ecount=0;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]%2==0){
                ecount+=1;
            }
        }
    }
    cout<<ecount<<endl;
}