// Prabhkirat Kaur (1024240024)
//Question 6:

//(A) store in compact (triplet) form:
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Enter number of rows and columns of the matrix: ";
    cin >> m >> n;

    int mat[20][20];
    cout << "Enter the matrix elements:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }
    int triplet[100][3];
    int k = 1;
    triplet[0][0] = m;
    triplet[0][1] = n;
    triplet[0][2] = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (mat[i][j] != 0) {
                triplet[k][0] = i;
                triplet[k][1] = j;
                triplet[k][2] = mat[i][j];
                k++;
                triplet[0][2]++;
            }
        }
    }    cout << "\nTriplet Form (row, column, value):\n";
    for (int i = 0; i < k; i++) {
        cout << triplet[i][0] << " " << triplet[i][1] << " " << triplet[i][2] << endl;
    }

    return 0;
}



//(B) transpose of sparse matrix:
#include <iostream>
using namespace std;

int main() {
    int triplet[100][3], t[100][3];
    int n;

    cout << "Enter number of non-zero elements + 1 (including header): ";
    cin >> n;

    cout << "Enter triplet form (row col value):\n";
    for(int i=0; i<n; i++) {
        cin >> triplet[i][0] >> triplet[i][1] >> triplet[i][2];
    }

    t[0][0] = triplet[0][1]; 
    t[0][1] = triplet[0][0]; 
    t[0][2] = triplet[0][2]; 

    int k=1;
    for(int col=0; col<triplet[0][1]; col++) {
        for(int i=1; i<n; i++) {
            if(triplet[i][1] == col) {
                t[k][0] = triplet[i][1];
                t[k][1] = triplet[i][0];
                t[k][2] = triplet[i][2];
                k++;
            }
        }
    }

    cout << "Transpose Triplet:\n";
    for(int i=0; i<n; i++) {
        cout << t[i][0] << " " << t[i][1] << " " << t[i][2] << endl;
    }

    return 0;
}



//(C)ADDITION OF TWO SPARSE MATRIX:
#include <iostream>
using namespace std;

int main() {
    int A[100][3], B[100][3], C[100][3];
    int m, n, na, nb;

    cout << "Enter rows and cols of matrices: ";
    cin >> m >> n;

    cout << "Enter number of non-zero elements in A: ";
    cin >> na;
    A[0][0] = m; A[0][1] = n; A[0][2] = na;
    cout << "Enter A triplet (row col value):\n";
    for(int i=1; i<=na; i++) {
        cin >> A[i][0] >> A[i][1] >> A[i][2];
    }

    cout << "Enter number of non-zero elements in B: ";
    cin >> nb;
    B[0][0] = m; B[0][1] = n; B[0][2] = nb;
    cout << "Enter B triplet (row col value):\n";
    for(int i=1; i<=nb; i++) {
        cin >> B[i][0] >> B[i][1] >> B[i][2];
    }

    int i=1, j=1, k=1;
    C[0][0] = m;
    C[0][1] = n;
    while(i<=na && j<=nb) {
        if(A[i][0] < B[j][0] || (A[i][0]==B[j][0] && A[i][1] < B[j][1])) {
            C[k][0] = A[i][0]; C[k][1] = A[i][1]; C[k][2] = A[i][2];
            i++; k++;
        }
        else if(B[j][0] < A[i][0] || (B[j][0]==A[i][0] && B[j][1] < A[i][1])) {
            C[k][0] = B[j][0]; C[k][1] = B[j][1]; C[k][2] = B[j][2];
            j++; k++;
        }
        else {
            int sum = A[i][2] + B[j][2];
            if(sum != 0) { 
                C[k][0] = A[i][0];
                C[k][1] = A[i][1];
                C[k][2] = sum;
                k++;
            }
            i++; j++;
        }
    }
    while(i<=na) { C[k][0]=A[i][0]; C[k][1]=A[i][1]; C[k][2]=A[i][2]; i++; k++; }
    while(j<=nb) { C[k][0]=B[j][0]; C[k][1]=B[j][1]; C[k][2]=B[j][2]; j++; k++; }

    C[0][2] = k-1;

    cout << "Resultant Matrix Triplet:\n";
    for(int x=0; x<k; x++) {
        cout << C[x][0] << " " << C[x][1] << " " << C[x][2] << endl;
    }

    return 0;
}
