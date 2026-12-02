#include <iostream>
using namespace std;
class simple {
    private :
    int wei;
    int len;
    int hei;
    public :
    void displayVol(int w,int h ,int l)
{ int volume ;
    wei = w;
    len = l;
    hei =h;
    volume = w*h*l;
    cout << "volume is "<< volume << endl;
}
};
int main (){
int weiin,heiin,lenin,volume;
simple oj1;
cout<< "Enter weigth and heigth and length " << endl;
cin >> weiin;
cin >> heiin ;
cin >> lenin ;
oj1.displayVol(weiin , heiin ,lenin);
return 0;
}