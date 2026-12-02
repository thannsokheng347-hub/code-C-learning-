#include <iostream>
using namespace std;
int main (){
    long sum=1 ;
    int n,m ,i,j,k,l ;
    cout<<"Enter number" ; 
    cin>>n; 
    m=n*n ;
  
        for ( i=1;i<=n;i++){
            for (j=1;j<=n;j++){
                for ( k=1;k<=n;k++){
            for (l=1;l<=n;l++){
        cout << "*";

                }
                cout << "\t";
            }
                cout << "\n";
        }
        cout << "\n";
    
    }
    return 0;

}