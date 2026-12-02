#include <iostream>
using namespace std;
int main (){
    int LA[]= {1,3,5,7,8};
    int item = 5 ,n = 5;
    int i = 0, j = 0;
    cout << LA[0] << endl;
    cout << "The original array elemate are : \n";
    for (i = 0 ; i < n  ; i++){
        cout << "LA["<<i<<"] =" << LA[i] << endl;
        
    }
    while (j<n){
        if (LA [j] == item ){
            break;
        }
        j = j +1 ;
    }
    cout << "Found element "<< item << j+1 ;
} 