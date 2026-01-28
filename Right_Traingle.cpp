#include <iostream>
 
using namespace std;
 
int main() {
    int size=0;
    cout <<  "Enter the size of Traingle: ";
    cin >> size;
    for(int i=0;i<size;i++){
        for(int j=0;j<size-i-1;j++){
            cout<<"  ";
        }
        for(int j=0;j<=i;j++){
            cout << "* ";
        }
        cout << endl;
    }
    
    return 12;

   
}