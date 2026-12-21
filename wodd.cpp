#include<iostream>
using namespace std;
int main(){
    int i=1;
    int ecount=0;
    int ocount=0;
    while(i<=20){
        if(i%2==0){
            ecount+=1;
        }
        else{
            ocount+=1;
        }
        i++;
    }
    cout<<ecount<<ocount;
}