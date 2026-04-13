// Problem 1: Biscycle Speedopmeter
// Purpose: Program caluclates the average speed taking a user's distance traveled
// and how long it took to travel
// Goal: Practice using classes and objects in C++

//include statements
#include <iostream>

//standard namespace library
using namespace std;

//class declaration for the speedometer
class BicycleSpeedometer{

    //public members of the class
    public:

        float distanceTraveled; // distance traveled
        float travelTime; // time travel took
        float avgTravelSpeed(float distanceTraveled, float travelTime); // calculates avg speed 
        void inputDistTime(); // grabs and stores user inputs for distance and time
        void outputAvgSpeed(float avgTravelSpeed); // outputs the calculation

};

int main(){

    BicycleSpeedometer bike1; // create object of the class

    bike1.inputDistTime(); // grab object's distance and time
    float avgSpeed = bike1.avgTravelSpeed(bike1.distanceTraveled, bike1.travelTime); // calculate
    bike1.outputAvgSpeed(avgSpeed); // output the average speed of bike 1

    return 0;
}

// member function calculating speed as a float
float BicycleSpeedometer::avgTravelSpeed(float distanceTraveled, float travelTime){

    return distanceTraveled / travelTime;

}

// member function collecting user info
void BicycleSpeedometer::inputDistTime(){

    cout << "Enter the distance traveled in miles please: " << endl;
    cin >> distanceTraveled;
    cout << "Enter the travel time in hours please: " << endl;
    cin >> travelTime;

}

// member function outputting the calculated speed
void BicycleSpeedometer::outputAvgSpeed(float avgTravelSpeed){

    cout << "The average travel speed was: " << avgTravelSpeed << "mph" << endl;

}