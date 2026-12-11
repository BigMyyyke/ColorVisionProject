#ifndef COLOR_H_
#define COLOR_H_

class Color{
private:
    int rAmount;
    int gAmount;
    int bAmount;

public:
    Color();

    Color(int red, int green, int blue);

    void setColor(int red, int green, int blue);

    int returnRed();
    int returnGreen();
    int returnBlue();
};

#endif