#include <iostream>
 
using namespace std;
 
int main() {
    int size=0;
    cout <<  "Enter the size of square: ";
    cin >> size;
    int i=0 , j=0;

    while (i<size)
    {
        while (j<size)
        {
            cout<< "* ";
            j++;
        }
        cout<< "\n";
        i++;
        j=0;
    }
    
    return 12;

   
}