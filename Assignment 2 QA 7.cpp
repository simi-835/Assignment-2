// Prabhkirat Kaur (1024240024)
//Question 7:

//Count Inversion
#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[50];
    cout << "Enter array elements: ";
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
    int count = 0;
    cout <<" Inversion are:  \n";
    for (int i =0; i <n ; i++) {
        for (int j=i+1; j<n; j++)  {
            if(arr[i] > arr[j]) {
                cout << "(" << arr[i] << "," << arr[j] << ")";
                count++;
            }
        }
    }
    cout << "\nTotal number of inversions: " << count << endl;
    return 0;
}
