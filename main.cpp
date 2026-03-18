/*
Sai Anirvinya Kolli
Math Inbuilt Functions
Software Design
3/18/26
*/

#include <iostream>
#include <cmath>
#include <vector>

int main(){
    // Problem 1

    //point vals
    int player1PointVal = 18;
    int player2PointVal = 23;
    //Abs valuing
    std::cout << abs(player1PointVal-player2PointVal) << '\n'; 

    // Problem 2 
    
    //distances
    float distFromWall =50; 
    float signElevation = 23;
    //Hypotenuse
    std::cout << hypot(distFromWall, signElevation) << '\n'; 

    //Problem 3 
    //Define points
    std::vector<int> markerA = {-3, 4}; 
    std::vector<int> markerB = {9, 4}; 
    std::vector<int> markerC = {-3, 20};
    //angle math
    float angleB = asin(abs(markerA[1]-markerC[1])/abs(markerA[0]-markerB[0])) * (180/3.14159265);

    std::cout << angleB << '\n';
    


}

/*
Problem #1:
Absolute Value:
In a game a player has  18 points, he then  wants to see how different his point value is compared to another player who has 23 points. How far apart are the values? 


Problem #2:
Find a right triangle hypotenuse: 
Looking forward, you see a wall 50 meters away. On the wall, at an elevation of 23 meters you see a sign. What is the distance between the sign and you? 
(Assume it is measured to the base of your feet) 


Problem #3:
Sine:
On a grid,  a marker (A) is on the coordinates (-3, 4). Another marker (B) is on the point (9, 4). A third marker (C) is on the coordinate (-3, 20).  What is the measure of angle <ABC ? 
*/
