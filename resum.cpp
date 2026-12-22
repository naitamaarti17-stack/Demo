#include<iostream>
using namespace std;
int main(){
    int i=1;
    int sum=0;
    print:
    if(i<=10){
        sum+=i;
        i++;
        goto print;
    }
    cout<<sum<<endl;
}