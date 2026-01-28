#include <iostream>
 
using namespace std;
 
int main() {
    int size=0;
    cout <<  "Enter the size of square: ";
    cin >> size;
    int i=0 , j=0;
    do{
        do{
            cout<<"* ";
            j++;
        }while (j<size);
        cout <<endl;
        i++;
        j=0;
    }
    while (i<size);
    
    

   return 0;
}