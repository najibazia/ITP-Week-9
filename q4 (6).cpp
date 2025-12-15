#include<iostream> 
using namespace std;
void jobSelect(int marks, int experience){
    if(marks>=70&&experience>=2){
        cout<<"Associate Developer Position";
    }else if(marks>=60&&experience>=1){
        cout<<"Assistant Director Position";
    }else if(marks>=50){
        cout<<"Trainee Program";
    }else{
        cout<<"Not Selected";
    }
}
int main(){
    int marks;
    int experience;
    cout<<"Enter test marks ";
    cin>>marks;
    cout<<"Enter years of experience ";
    cin>>experience;
jobSelect(marks, experience);
}