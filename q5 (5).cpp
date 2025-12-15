#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

void arrayGen(int arr[], int size){
srand(time(0));
for(int i=0; i<size;i++){
    arr[i]=rand()%11;
}
}
void ArrayDis(int arr[], int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void Freq(int arr[], int size){
    int freq[11]={0};
    for(int i=0;i<size;i++){
        freq[arr[i]]++;
    }
    for(int i=0;i<11;i++){
        if(freq[i]>0){
            cout<<i<<"="<<freq[i]<<endl;
        }
    }
}
int main(){
    int size;
    cout<<"Enter the size";
    cin>>size;
    int arr[size];
    arrayGen(arr, size);
    ArrayDis(arr, size);
    Freq(arr, size);
return 0;
}