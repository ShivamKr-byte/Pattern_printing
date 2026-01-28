#include <iostream>
 
using namespace std;
 
int main() {
    int size=0;
    cout <<  "Enter the size of Traingle: ";
    cin >> size;
    int i=0,j=0;
    while (i<size){
        while(j<size-i-1){
           cout << "  ";
           j++;
        }
        j=0;
        while(j<=i){
            cout<< "* ";
            j++;
        }
        j=0;
        cout << "\n";
        i++;
    }
   
    return 12;

   
}