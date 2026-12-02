#include <iostream>
using namespace std;
class student {
    private :
    public :
     void displayGrade(int s, string n){
        char g ;
        if (s>90 ){
            g='A';
        }
        else if (s>80){
            g='B';
        }
        else if (s>70){
            g = 'C';
        }
        else if (s>60){
            g='D';
        }
        else if (s>50){
            g='E';
        }
        else {
            g='F';
        }
     cout << "Imformstion " <<endl;
     cout << "Grade  "  << s << endl;
     cout << "name " << n <<endl;
     cout << "Grade " << g <<endl;
    };
};
int main (){
    int sin,gin;
    string nin;
    student oj1;
    cout << " Enter score "<< endl;
    cin >> sin ;
    cout << "Enter name " << endl;
    cin >> nin ;
    oj1.displayGrade(sin ,nin);
    return 0;
}
