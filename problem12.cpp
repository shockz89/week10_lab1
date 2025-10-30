#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter number of elements in array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array: ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int common;
    if (arr[0]==arr[1]||arr[0]==arr[2]) {
        common=arr[0];
    }else {
        common=arr[1];
    }
    for(int i=0;i<n;i++) {
        if(arr[i]!=common) {
            cout<<i+1<<endl;
            break;
        }
    }

}