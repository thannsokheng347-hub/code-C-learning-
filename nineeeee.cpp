#include <iostream>
using namespace std;
int sum_xy(int x, int y);
int minu(int x, int y);
int divl(int x, int y);
int multi(int x, int y);
int main (){
    int x ,c , y, sum ,minus ,div,mul;
    char a,b;
   
    do {
        cout << "Enter the number x :";
    cin >> x;
     cout << "Enter the number  y :";
    cin >> y;
    sum =sum_xy(x,y);
    minus = minu(x,y);
    div =  divl(x,y);
    mul = multi(x,y);
    cout << "Enter the symbol :"; 
    cin >> a;

    switch (a){
    case '+':
    cout << " The sum of x and y is " << sum << endl;
    break;
    case '-':
    cout << " The subtraction of x and y is " << minus << endl ;
    break;
    case '/':
    cout << " The divide of x and y is " << div << endl ;
    break;
    case '*':
    cout << " The multiple of x and y is " << mul << endl ;
    break;}
     cout << "Do u want to continue ";
    cin >> c;
    }
    
 while ( c != 5 );
{
    return 0;}
}
 int sum_xy(int x ,int y)
{
    int sum = x + y ;
    return sum;
}
int minu(int x, int y)
{
    int minu = x-y ;
    return minu;
}
int divl(int x, int y)
{
    int divl = x/y;
    return divl;

}
int multi(int x, int y)
{
    int multi = x*y;
    return multi;
}