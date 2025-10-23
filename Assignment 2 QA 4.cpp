// Prabhkirat Kaur (1024240024)
//Question 4:

// string program


//(A) Concatenate two string:

#include<iostream>
#include<cstring>
using namespace std;

int main() {
    char s1[50], s2[50], s3[120];
    cout << "Enter First String: ";
    cin.getline(s1,50);
    cout << "Enter Second String: ";
    cin.getline(s2,50);

    int i=0, j=0;
    while(s1[i] !='\0') {
        s3[i] = s1[i];
        i++;
    }
    while (s2[j] != '\0') {
        s3[i] = s2[j];
        i++ ; j++;
    }
    s3[i] = '\0';

    cout << "Concate String: " << s3 << endl;
    return 0;
}



// (B) Reverse a String:
#include<iostream>
#include<cstring>
using namespace std;

int main() {
    char s1[40];
    cout <<"Enter a string for Reverse: ";
    cin.getline(s1,40);

    int len = 0;
    while(s1[len] !='\0') len++;
    cout << "Reversed string: ";
    for(int i = len-1; i>=0; i--) {
        cout << s1[i];
    }
    cout << endl;
    return 0;
}


//(C) Delete all vowels:
#include<iostream>
#include<cstring>
using namespace std;

int main () {
    char s2[30];
    cout << "Enter a string: ";
    cin.getline(s2,30);

    cout<<"String Without Vowels: ";
    for(int i=0; s2[i] !='\0'; i++) {
        char ch= s2[i];
        if (!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
        ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')) {
            cout << ch;
        }
    }
    cout << endl;
    return 0;
}


//(D) Sort String in alpabetic order:

# include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

int main() {
    string arr[10] = {"banana","apple","chiku","graphes","pear","mango","cherry","blueberry","watermelon","melon"};
    sort(arr, arr+10);

    cout << "Sorted Strings: ";
    for(int i =0 ; i<10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}


//(E) convert a character from uppercase to lowercase:
#include<iostream>
using namespace std;

int main() {
    char s3[40];
    cout << "Enter a string: ";
    cin.getline(s3,40);

    cout<< "Lowercase string: ";
    for(int i=0; s3[i]!='\0'; i++) {
        if(s3[i]>='A' && s3[i]<='Z'){
            cout << char(s3[i] + 32);
        }
        else{
            cout << s3[i];
        }
    }
    cout << endl;
    return 0;
}
