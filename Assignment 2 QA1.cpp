// Prabhkirat Kaur (1024240024)
//Question 1:


#include<iostream>
using namespace std;

int Linear_search(int arr[], int n, int key) {
    for (int i=0; i < n; i++) {
        if (arr[i]== key)
        return i;
    }
    return -1;
}



int binary_search(int arr[], int n, int key) {
    int low = 0, high = n-1 ;
    while (low <= high) {
        int mid =(low + high )/2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low =mid +1;
        else 
            high = mid -1;
    }
    return -1;
}


int main() {
    int arr[]={11,22,33,34,456,635,35,234};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key;
    cout<< "Enter element to search: ";
    cin >> key;
 
    cout<< "Linear Search Index: " << Linear_search(arr ,n , key ) << endl;
    cout<< "Binary Search Index: " << binary_search(arr ,n , key ) << endl;
    return 0;
    
}
