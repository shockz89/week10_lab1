#include <iostream>
#include <ranges>
#include <__ranges/size.h>
using namespace std;
int findTarget(int nums[],int target,int n) {
    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if (nums[i]+nums[j]==target) {
                int temp=i;
                int temp2=j;
                cout<<"["<<temp<<","<<temp2<<"]"<<endl;
            }
        }
    }


}
int main() {
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array: ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int target;
    cout<<"Enter target: ";
    cin>>target;
    findTarget(arr,target,n);
    return 0;
}