#include <iostream>
using namespace std ;
int main (){
    int arr[]={18,30,15,70,12};
    int k = 15 , n = 5 ,f =0;
    int i,j;

    cout << "Given array elements are " << endl;
    for (i =0 ;i<n;i++){
        cout << "arr[" << i << "]="<< arr[i] << endl;

    }
    for ( i = 0; i < n ; i++){
        if (arr[i]=k){
            f=i;
            break;
        }
    }
    cout << "number is " << k << " is at position "<< f;
    return 0;
}
