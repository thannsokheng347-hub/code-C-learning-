#include <iostream>
using namespace std;
int fact(int);
int main (){
    int num ,res;
    cout << "Enter the Positive Number : ";
    cin >> num ;
    res = fact(num);
    cout << "Factorial of " << num << "is : " << res ;
    return 0;
}
int fact(int num)
{
    if(num > 1 )
    {
        return num*fact(num-1);
    }
    else {
        return 1;
    }
}