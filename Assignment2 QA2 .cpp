// Prabhkirat Kaur (1024240024)
//Question 2:


#include<iostream>
using namespace std;

int main ( ) {
    int arr[] = {34, 25, 12, 22, 11, 90, 121, 67, 31231, 12141};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    cout << "sorted Array: ";
    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
    cout << endl;

    return 0;
}
