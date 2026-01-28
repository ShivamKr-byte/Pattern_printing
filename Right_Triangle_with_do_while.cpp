#include <iostream>
 
using namespace std;
 
int main() {
    int size=0;
    cout <<  "Enter the size of Traingle: ";
    cin >> size;
    int i=0,j=0;
    do{
        do{
           cout << "  ";
           j++;
        } while(j<size-i-1);
        j=0;
        do{
            cout<< "* ";
            j++;
        } while(j<size-i-1);
        j=0;
        cout << "\n";
        i++;
    }while (i<size);
   
    
    return 12;

   
}