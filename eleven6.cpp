#include <iostream>
using namespace std;
int main (){
    int n ,i=0;
    int arr[50]={0},brr[50]={0},crr[50];
    cout << "How many matrix " << endl;
    cin >> n ;
    for(int i=0 ; i<n ; i++ ){
    int a;
    cout << "ENter matrix A " << endl;
    cin >> a;
    arr[i]=a ;
    }
    for(int i=0 ; i<n ; i++ ){
    int b;
    cout << "ENter matrix B " << endl;
    cin >> b;
    brr[i]=b ;
    }
    for(int i=0 ; i<n ; i++ ){
    crr[i]=arr[i]+brr[i];
    cout << "c[" << n << "]=" << crr[i] << endl; 
    }

    return 0;
}