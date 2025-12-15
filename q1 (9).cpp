#include<iostream>
#include<string.h>
using namespace std;
int main(){
    int size;
char Ns[20];
char Nl[20];
cout<<"please enter Ns";
cin>>Ns;
cout<<"Please Enter Nl";
cin>>Nl;
strcat(Ns,Nl);
cout<<Ns;
size=strlen(Ns);

for(int i=size; i>=0; i--){
cout<<Ns[i];
}


}