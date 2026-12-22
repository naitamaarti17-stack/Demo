#include<iostream>
using namespace std;
int main(){
    int i=10;
    print:
    if(i>=1){
        cout<<i<<endl;
        i--;
        goto print;
    }
}