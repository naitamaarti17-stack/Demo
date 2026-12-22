#include<iostream>
using namespace std;
int main(){
    int i=1;
    print:
    if(i<=10){
        if(i%2==0){
            cout<<i<<endl;
        }
        i++;
        goto print;
    }
}