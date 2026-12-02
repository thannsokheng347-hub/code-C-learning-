#include <iostream>
using namespace std;

// Class definition belongs outside of the main function
class simple 
{
private:
    int age;
 int bo ;
public: 
    void displayAge(int a, int b) {
        age = a;
        bo = b;
        cout << "Age = " << age << endl;
    }
};

int main()
{
    int ageinput,ct;
    simple oj1; // Creating an object of class 'simple'
    
    cout << "Enter your age: ";
    cin >> ageinput;
    
    oj1.displayAge(ageinput,ct); // Calling the class method
    
    return 0;
}
