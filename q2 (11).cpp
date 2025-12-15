#include<iostream>
using namespace std;
int square(int n){
    return n*n;
}
int cube(int n){
    return n*n*n;
}
int main(){
int a;
cout<<"Enter a number=";
cin>>a;
int result = square(a) + cube(a);
cout<<"Square = "<<square(a)<<", Cube = "<<cube(a)<<", Sum = "<<result;
}