#include<iostream>
 
using namespace std;
 
class Vehicle{
protected:
    string color;
    float fuel, mileage;
 
public:
    float travel(int distance){
        fuel-=(distance/mileage);
    }
 
    string info(){
        string inf="Color: "+color+"\n fuel: "+to_string(fuel)+"\n";
        return inf;
    }
 
    Vehicle(string color="Black", float fuel=15, float mileage=45){
        this->color=color;
        this->fuel=fuel;
        this->mileage=mileage;
    }
 
};
 
class AirVehicle:public Vehicle{
private:
    float altitude=100;
    int propeller;
 
 
public:
    float travel(int distance){
        fuel-=((distance+altitude)/mileage);
    }
 
    AirVehicle(string color, float fuel, float mileage, float altitude, int propeller):Vehicle(color, fuel, mileage){
        this->altitude=altitude;
        this->propeller=propeller;
 
    }
 
 
};
 
 
 
 
int main(){
 
    AirVehicle qatarAirways("White", 10000, 150, 20000, 4);
 
   // cout<<biman.info();
    cout<<qatarAirways.info();
   // biman.travel(100);
 
//cout<<biman.info();
 
}