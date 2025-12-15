#include<iostream>
#include<vector>
using namespace std;
vector<int>getNumbers(int n){
    vector<int>numbers(n);
    for(int i=0;i<n;i++){
        cin>>numbers[i];
    }
    return numbers;
}
int calculateSum(const vector<int>&numbers){
    int sum=0;
    for(int num:numbers){
        sum+=num;
    }
    return sum;
}
int main(){
    int n;
    cout<<"Enter the number=";
    cin>>n;
    vector<int>numbers=getNumbers(n);
    int sum=calculateSum(numbers);
    cout<<sum<<endl;
    return 0;
}
