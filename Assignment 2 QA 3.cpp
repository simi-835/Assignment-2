// Prabhkirat Kaur (1024240024)
//Question 3:


// Find Missing number
// (A) Lineartime
#include<iostream>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5,7,8,9,10,};
    int n = sizeof(arr) / sizeof(arr[0]) ;

    for(int i=0; i<n; i++) {
        if(arr[i] != i+1) {
            cout << "Missing Number: " << i+1 << endl;
            break;
        }
    }
    return 0;
}




//(B) Binary Search

#include<iostream>
using namespace std;

int main() {
    int arr[]={1,2,4,5,6,7,8,9};
    int n= sizeof(arr) / sizeof(arr[0]);
    int low =0 ,high= n-1 ,midd, missing= -1;

    while(low <= high) {
        midd = (low + high)/2;
        if(arr[midd] != midd+1) {
            missing = midd+1;
            high = midd -1;
        }
        else{
            low= midd+1;
        }
    }
    cout << "Missing Number: " << missing << endl;
    return 0;
}
