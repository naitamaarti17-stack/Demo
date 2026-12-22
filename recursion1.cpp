#include<iostream>
using namespace std;
int main(){
    int i=1;
    print:
    if(i<=5){
        cout<<i<<endl;
        i++;
        goto print;
    }
}