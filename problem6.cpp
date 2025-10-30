#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of elements in the list: ";
    cin>>n;
    char list[n];
    cout<<"Enter the elements of the list: ";
    for(int i=0;i<n;i++) {
        cin>>list[i];
    }
    int count1=0,count2=0,count3=0,count4 =0;
    for(int i=0;i<n;i++) {
        char ch=list[i];
        if (ch>='A' && ch<='Z') {
            count1++;
        }else if (ch>='a' && ch<='z') {
            count2++;
        }else if (ch>='0' && ch<='9') {
            count3++;
        }else {
            count4++;
        }
    }
    cout<<"Number of uppercases is "<<count1<<endl;
    cout<<"Number of lowercases is "<<count2<<endl;
    cout<<"Number of digits is "<<count3<<endl;
    cout<<"Number of special is "<<count4<<endl;
    return 0;

}
