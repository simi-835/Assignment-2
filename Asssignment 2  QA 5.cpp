// Prabhkirat Kaur (1024240024)
//Question 5:

//(A) Diagonal Matrix:
#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter Size of diagonal matrix: ";
    cin >> n;

    int diag[50];
    cout << "Enter " << n << " digonal elements: ";
    for(int i=0; i<n; i++) {
        cin >> diag[i];
    }
    cout <<"Diagonal  Matrix:\n";
    for (int i=0; i<n; i++) {
        for(int j =0;j<n; j++){
            if(i == j) cout << diag[i] << " ";
            else{
                cout << "0 ";
            }
        }
        cout << endl;
    }
    return 0;
}


//(B) Tri diagonal matrix:
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of tri-diagonal matrix: ";
    cin >> n;

    int tri[50];
    cout << "Enter " << (3 * n - 2) << " non-zero elements (lower, main, upper): ";
    for (int i = 0; i < (3 * n - 2); i++) {
        cin >> tri[i];
    }
    int lower = 0, mainDiag = n - 1, upper = 2 * n - 1;
    int k = 0;
    cout << "\nTri-Diagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                cout << tri[n - 1 + i] << " ";
            } else if (i == j + 1) {
                cout << tri[i - 1] << " ";
            } else if (i + 1 == j) {
                cout << tri[2 * n - 1 + i] << " ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    return 0;
}


//(C) Lower Triangulae Matrix:
#include<iostream>
using namespace std;

int main() {
    int n;
    cout<< "Enter size of lower triangular Matrix: ";
    cin >> n;

    int lower[40];
    cout << "Enter " << (n*(n+1))/2 << " elements:";
    for(int  i=0; i<(n*(n+1))/2; i++) {
        cin >> lower[i];
    }
    int k=0;
    cout <<"lower Triangular Matrix: \n";
    for(int i =0; i<n; i++) {
        for(int j=0;j<n ;j++) {
            if (i >= j) cout << lower[k++]<<" ";
            else cout <<"0 ";
        }
        cout <<endl;
    }
    return 0;
}



//(D) Upper Trigular Matrix:
#include<iostream>
using namespace std;

int main() {
    int n;
    cout<< "Enter size of upper triangular Matrix: ";
    cin >> n;

    int upper[40];
    cout << "Enter " << (n*(n+1))/2 << " Elements: ";
    for ( int i=0; i<(n*(n+1))/2; i++) {
        cin >> upper[i];
    }
   int k = 0;
    cout << "Upper Triangular Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i <= j)  
                cout << upper[k++] << " ";
            else
                cout << "0 ";
        }
        cout <<endl;
    }
    return 0;
}


// (E) symmetric Matrix:
#include<iostream>
using namespace std;

int main() {
    int n;
    cout<< "Enter size of symmetric triangular Matrix: ";
    cin >> n;

    int symm[100];
    cout << "Enter " << (n*(n+1))/2 << " Elements: ";
    for ( int i=0; i<(n*(n+1))/2; i++) {
        cin >> symm[i];
    }
    cout << "Symmrtric Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i >= j){  
                cout << symm[(i*(i+1))/2 +j] << " ";
            }
            else{
                cout << symm[(j*(j+1))/2 +i] << " ";
            }
        }
        cout <<endl;
    }
    return 0;
}
