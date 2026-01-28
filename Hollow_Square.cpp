#include <iostream>
 
using namespace std;
 
int main() {
    int size=1;
    cout <<  "Enter the size of square: ";
    cin >> size;
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(i==0||j==0||i==size-1||j==size-1){
                cout << "* ";
            }
            else{
                cout<< "  ";
            }
        }
        cout << "\n";
    }
    return 0;

   
}