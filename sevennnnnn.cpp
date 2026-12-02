#include <iostream>
using namespace std;
void loop ()
{
     char ch;
    int x ,y,sum;
    cout << " Enter the number " ;
    cin >> x;
    cout << " Entre the number ";
    cin >> y ;
    sum = x + y;
    cout << "Sum " << sum ;
   
    cout << "Do u want to continue Y/N ";
    cin >> ch;
    if (ch=='Y' || ch=='N'){
        cout << "  Thank you ";
    }
    
    return ;
}