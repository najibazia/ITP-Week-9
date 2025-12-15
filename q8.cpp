#include<iostream>
using namespace std;
long long sumOfCubes(int n){
    long long sum=0;
    for(int i=1;i<=n;i++){
        sum+=(long long)i*i*i;
    }
    return sum;
}
int main(){
int n;
cout<<"Enter the integer(upto 1000)";
cin>>n;
if(n<1||n>1000){
   cout<<"Invalid";
}
long long result=sumOfCubes(n);
cout<<"sum upto "<<n<<"="<<result<<endl;
return 0;
}