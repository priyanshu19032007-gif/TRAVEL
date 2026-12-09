#include <iostream>
using namespace std;
void factorial(int n){
    int fact;
    for (int i=1;i<=n;i++){
        fact=fact*i;
    }
    cout<<"factorail="<<fact<<endl;
}
int main(){
    int n;
    cin>>n;
    factorial(5);
}