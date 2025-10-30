#include <iostream>
using namespace std;
int indexOfLargestElement(double arr[], int n){
    int largest = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > arr[largest]) {
            largest = i;
        }
    }
    cout <<"Index of largest element is "<< largest << endl;
}
int main() {
    int n;
    cout << "Enter a number of elements: ";
    cin >> n;
    double arr[n];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    indexOfLargestElement(arr, n);
    return 0;

}
