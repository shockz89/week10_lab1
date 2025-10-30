#include <iostream>
using namespace std;
void MinArray(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    cout <<"Minimum is "<< min << endl;
}
int main() {
    int n;
    cout << "Enter a number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    MinArray(arr, n);
    return 0;

}
