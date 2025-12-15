#include<iostream>
using namespace std;
void DisplayChars(int n, char c){
    for(int i=0;i<n;i++){
        cout<<c<<endl;
    }
    }
    int main(){
        int integer;
        char character;
        cout<<"Enter the integer=";
        cin>>integer;
        cout<<"Enter the Charater=";
        cin>>character;
        DisplayChars(integer, character);
    }