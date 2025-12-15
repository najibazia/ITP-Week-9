#include<iostream>
using namespace std;
double volumeCalc(double a, double h){
    double volume=a*a*h/3;
    return volume;
}
void getdata(){
    double a, h;
    cout<<"Enter a & h=";
    cin>>a>>h;
    double result=volumeCalc(a, h);
    cout<<result;
}
int main(){
    getdata();
    return 0;
}