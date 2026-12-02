#include <iostream>
#include <cmath>
int sum_xy(int x, int y);
using namespace std;
int main() {
    char choice ,option;
    string wise  ;
    int count = 1 ;
    double v1,v2 ,p1 ,p2 ,a ,a1,a2 , r1 ,r2 ,p=3.1415926535 ,d1 ;
    while (true) {
         while (true) {
            cout << "Point \t" << count << " Th---" << endl;
        cout << "Enter the coordinate of the point" << endl;
        cin >> p1 >> p2 ;
        cout << "Enter the coordinate of the point that it is rotate by " << endl;
        cin >> v1 >> v2 ;
        cout << "Enter the angle in degree" << endl;
        cin >> a  ;
            
            d1 = p*a/180 ;
            a1=std::cos(d1);
            a2 = std :: sin(d1);

            cout << "Rotation clockwise or counterclockwise" << endl; 
            cin >> wise ;
        if (wise == "clockwise" || wise == "Clockwise") {
            r1=v1+(p1-v1)*a1+(p2-v2)*a2 ;
            r2=v2+(p2-v2)*a1-(p1-v1)*a2 ;
            cout <<"The answer is :(" <<r1<<","<<r2<<")" << endl;
        
        }
        else if (wise == "Counterclockwise" || wise == "counterclockwise") {
            r1=v1+(p1-v1)*a1-(p2-v2)*a2 ;
            r2=v2+(p2-v2)*a1+(p1-v1)*a2 ;
            cout << "The answer is :(" <<r1<<","<<r2<<")"<< endl;
         
        }
        break ;
    }
        count++;
        cout << "Do you want to continue ? yes = y or no = n?" << endl;
        cin >> option;
        if (option != 'y' &&  option != 'Y' ) {
            cout << "Thank you" << endl;
            break; 
        }
    }
    return 0;
}
