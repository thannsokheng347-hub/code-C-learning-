#include <iostream>
#include <cmath>
using namespace std;
int main (){
    float longA,longB,latA,latB;
    const double radius = 6378,pi=3.14159;
    double d,h ,angle,datalong ,datalat,m,km ,sindatalong,sindatalat,cosdatalong,oa,ob,la,lb;
    cout << "Enter longitude and latitude in point A: ";
    cin >>latA>>longA;
    cout << "Enter longitude and latitude in point B: ";
    cin>>latB>>longB;

    oa=pi*latA/180; ob=pi*latB/180;la=pi*longA/180;lb=pi*longB/180;

    datalong = la - lb ;
    datalat = latA-latB ;

    cosdatalong = cos(datalong);


    angle = std::acos( sin(oa)*sin(ob)+cos(oa)*cos(ob)*(cosdatalong) );
    d = angle*radius;
    cout << "The distance from Bro to Me is : " << d<< endl;

    return 0;
}
