#include <iostream>
using namespace std;
void swap(int *a,int *b){
    int swap ;
    swap = *a ;
    *a = *b;
    *b = swap ;
}
int main ()
{
    int a = 200 , b = 80 ;
    swap(&a,&b);
    cout << "The value of a is "<< a << endl;
    cout << "The value of b is "<< b << endl;
    return 0;
}