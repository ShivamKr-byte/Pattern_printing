#include <iostream>
 
using namespace std;
 
int main() {
    int x=1;
    int size=1;
    cout <<  "Enter the size of square: ";
    cin >> size;
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            cout << "* ";
        }
        cout << "\n";
    }
    return x;

   
}
