#include <iostream>
#include <ranges>
#include <__ranges/size.h>
using namespace std;
bool strictlyEqual(const int list1[], const int list2[],int size) {
    if (size<=0) {
        cout<<"Empty list"<<endl;
        return false;
    }
    for (int i=0; i<size; i++) {
        if (list1[i]!=list2[i]) {
            return false;
        }
    }
    return true;

}
int main() {
    const int maxsize = 10;
    int list1[maxsize], list2[maxsize];
    int size;
    cout<<"Enter size of list: ";
    cin>>size;
    if (size<=0||size>maxsize) {
        cout<<"Invalid input"<<endl;
        return 0;
    }
    cout<<"Enter list1: ";
    for (int i=0; i<size; i++) {
        cin>>list1[i];
    }
    cout<<"Enter list2: ";
    for (int i=0; i<size; i++) {
        cin>>list2[i];
    }
    bool result = strictlyEqual(list1, list2,size);
    if (result) {
        cout<<"Lists are identical"<<endl;
    }else {
        cout<<"Lists are not identical"<<endl;
    }
    return 0;

}
