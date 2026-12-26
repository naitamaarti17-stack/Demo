#include<iostream>
using namespace std;
void sum(int n){
    int i;
    int sum=0;
    for(i=1;i<n;i++){
        sum+=i;
    }
    cout<<sum<<endl;
}
int main(){
    sum(5);
}