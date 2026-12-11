#include "color.h"
#include <iostream>
#include <vector>
#include <fstream>
#include <string>


Color::Color() {
    rAmount = 0;
    gAmount = 0;
    bAmount = 0;
}

Color::Color(int red, int green, int blue){
    rAmount = red;
    gAmount = green;
    bAmount = blue;
}

    void Color::setColor(int red, int green, int blue){
        rAmount = red;
        gAmount = green;
        bAmount = blue;
    }

    int Color::returnRed(){
        return rAmount;
    }
    int Color::returnGreen(){
        return gAmount;
    }
    int Color::returnBlue(){
        return bAmount;
    }