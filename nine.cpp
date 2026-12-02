#include <iostream>
using namespace std;
void func(){
    static int i=0;
    int j=0;
    j++;
    i++;
    cout << "i="<<i<<"and j="<< j<< endl;

}
int main ()
{
    func();
    func();
    func();
    func();
    
}