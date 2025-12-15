#include<iostream>
#include<cmath>
using namespace std;
double power(double a, int b){
    return pow(a, b);
}
int main(){
    double a;
    int b;
    cout<<"Inputs=";
    cin>>a>>b;
    double res=power(a, b);
    cout<<res<<endl;
    return 0;
}