#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of elements in the list: ";
    cin>>n;
    int list[n];
    cout<<"Enter the elements of the list: ";
    for(int i=0;i<n;i++) {
        cin>>list[i];
    }
    int temp=0;
    for(int i=0;i<n-1;i++) {
        for(int j=i+1;j<n;j++) {
            if(list[i]>list[j]) {
                temp=list[i];
                list[i]=list[j];
                list[j]=temp;
            }
        }
    }
    for(int i=0;i<n;i++) {
        cout<<list[i]<<" ";
    }
}