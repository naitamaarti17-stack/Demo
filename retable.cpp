#include<iostream>
using namespace std;
int main(){
    int i=1;
    int n;
    cin>>n;
    print:
    if(i<=10){
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
        i++;
        goto print;
    }
}