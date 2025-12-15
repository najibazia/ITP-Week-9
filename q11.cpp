#include<iostream>
#include<vector>
using namespace std;
void displayReverse(const vector<int>&numbers){
    for(int i=numbers.size()-1;i>=0;i--){
        cout<<numbers[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n;
    cout<<"Number to be entered=";
    cin>>n;
    vector<int>numbers(n);
    for(int i=0;i<n;i++){
        cin>>numbers[i];
    }
    displayReverse(numbers);
    return 0;
}