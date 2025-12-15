#include<iostream>
using namespace std;
int a, b;

void swapValues(int &x, int &y){
    int temp=x;
    x=y;
    y=temp;
}
int main(){
    cout<<"Enter 1st Number";
    cin>>a;
    cout<<"enter 2nd Number";
    cin>>b;
   cout<<a<<","<<b<<endl;
   swapValues(a, b);
   cout<<a<<","<<b<<endl;
   return 0;
}
