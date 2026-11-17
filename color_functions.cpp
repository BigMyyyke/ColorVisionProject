#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Color{
    int rAmount;
    int gAmount;
    int bAmount;
};

int rangeCheck(int number)
{
    cin >> number;

    while (number < 0 || number > 255){
        cout << "Invalid value. Enter a number from 0 to 255: ";
        cin >> number;
    }

    return number;
}

int positive(int& difference)
{
    if (difference < 0)
        {
            difference = difference * -1;
        }

    return difference;
}

Color loadColor(int& load, int save, vector<Color> colorList, vector<string> nameList, Color& color)
{
    if (colorList.size() > 0){
        cout << "Would you like to use a saved color?\n";
        cout << "1. Yes\n";
        cout << "2. No\n";
        cout << "Enter your choice(1/2): ";
        cin >> load;

        while (load != 1 && load != 2){
            cout << "\nInvalid choice. Enter 1 for Yes or 2 for No: ";
            cin >> load;
            }

            if (load == 1){
                cout << "Saved Colors: \n";
                for (int i = 0; i < nameList.size(); i++){
                    cout << i + 1 << ". " << nameList[i] << endl;
                }
                cout << "Enter the number of the color you wold like to reuse: ";
                cin >> save;
                while (save < 1 || save > nameList.size()){
                    cout << "\nInvalid choice. Try again. ";
                    cin >> save;
                }
                for (int i = 0; i < colorList.size(); i++){
                    if (save == i + 1){
                        color = colorList[i];
                    }
                }
            }
            else{
                color.rAmount = 0;
                color.gAmount = 0;
                color.bAmount = 0;
            }

        }
    return color;
}