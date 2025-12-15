#include<iostream> 
#include<string>
using namespace std;
void compare(string s1, string s2){
    if(s1==s2){
        cout<<"Both are equal";
    }
    else if (s1>s2){
        cout<< " First String is longer";
    }else{
        cout<<"Second String is longer";
    }
}
int main(){
string s1, s2;
cout<<"Enter first string: ";
cin>>s1;
cout<<"Enter second string: ";
cin>>s2;
compare(s1,s2);
}