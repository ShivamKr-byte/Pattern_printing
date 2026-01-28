#include <iostream>
 
using namespace std;
 
int main() {
    int size=0;
    cout <<  "Enter the size of square: ";
    cin >> size;
    int i=0 , j=0;
    do{
        do{
            if(i==0||j==0|| i ==size-1||j==size-1){
                cout << "* ";
            }
            else{
                cout<< "  ";
            }
            j++;
        }while (j<size);
        cout <<endl;
        i++;
        j=0;
    }
    while (i<size);
    
    

   return 0;
}