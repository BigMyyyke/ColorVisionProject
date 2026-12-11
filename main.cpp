#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include "color.h"
using namespace std;

struct Test{
    Color one;
    Color two;
    string verdict;
};

int rangeCheck(int number);
int positive(int& difference);
Color loadColor(int& load, int save, vector<Color> colorList, vector<string> nameList, Color& color);

int main()
{
    int red1, green1, blue1, red2, green2, blue2, difference[3], again, save, load = 2, menu;
    Color color;
    Test current;
    vector<Color> colorList;
    vector<string> nameList;
    vector<Test> testList;
    ofstream outputFile;
    string name;

    cout << "Welcome to The Red-Green Color Accessibility Checker!\n\n";

    do{
        cout << "What would you like to do?\n";
        cout << "1. Test colors\n";
        cout << "2. View Tests\n";
        cout << "3. Quit Program\n";
        cout << "Enter choice: ";
        cin >> menu;

        while (menu < 1 || menu > 3){
            cout << "invalid choice, try again: ";
            cin >> menu;
        }

        if (menu == 1){
            do{
                cout << "Enter the RGB values for Color 1.\n";

                loadColor(load, save, colorList, nameList, color);

                if (load == 2){
                    cout << "Red (0-255): ";
                    red1 = rangeCheck(red1);

                    cout << "Green (0-255): ";
                    green1 = rangeCheck(green1);

                    cout << "Blue (0-255): ";
                    blue1 = rangeCheck(blue1);

                    cout << "\nWould you like to save this color for later comparison?\n";
                    cout << "1. Yes\n";
                    cout << "2. No\n";
                    cout << "Enter your choice(1/2): ";
                    cin >> save;

                    while (save != 1 && save != 2){
                    cout << "Invalid choice. Enter 1 for Yes or 2 for No: ";
                    cin >> save;
                    }

                    if (save == 1){
                        color.setColor(red1, green1, blue1);
                        colorList.push_back(color);

                        cout << "Name this color: ";
                        cin.ignore();
                        getline(cin, name);
                        nameList.push_back(name);
                    }
                }
                else if(load == 1){
                    red1 = color.returnRed();
                    green1 = color.returnGreen();
                    blue1 = color.returnBlue();
                }

                cout << "\nEnter the RGB values for Color 2.\n";

                loadColor(load, save, colorList, nameList, color);

                if(load == 2){
                    cout << "Red (0-255): ";
                    red2 = rangeCheck(red2);

                    cout << "Green (0-255): ";
                    green2 = rangeCheck(green2);

                    cout << "Blue (0-255): ";
                    blue2 = rangeCheck(blue2);

                    cout << "\nWould you like to save this color for later comparison?\n";
                    cout << "1. Yes\n";
                    cout << "2. No\n";
                    cout << "Enter your choice(1/2): ";
                    cin >> save;

                    while (save != 1 && save != 2){
                        cout << "Invalid choice. Enter 1 for Yes or 2 for No: ";
                        cin >> save;
                    }

                    if (save == 1){
                        color.setColor(red2, green2, blue2);
                        colorList.push_back(color);

                        cout << "Name this color: ";
                        cin.ignore();
                        getline(cin, name);
                        nameList.push_back(name);
                    }
                }
                else if(load == 1){
                    red2 = color.returnRed();
                    green2 = color.returnGreen();
                    blue2 = color.returnBlue();
                }

                difference[0] = red1 - red2;
                difference[1] = green1 - green2;
                difference[2] = blue1 - blue2;

                positive(difference[0]);
                positive(difference[1]);
                positive(difference[2]);

                current.one = Color(red1, green1, blue1);
                current.two = Color(red2, green2, blue2);

                if (difference[0] > 100 && difference[1] > 100 && difference[2] < 50){
                    cout << "\n*These colors may be difficult to distinguish ";
                    cout << "for someone with red-green color blindness*\n";
                    current.verdict = "These colors may be difficult to distinguish.";
                }

                else if (difference[0] == 0 && difference[1] == 0 && difference[2] == 0){
                    cout << "\n*These colors are the same*\n";
                    current.verdict = "These colors are the same.";
                }

                else{
                    cout << "\n*These colors may be easier to distinguish ";
                    cout << "for someone with red-green color blindness*\n";
                    current.verdict = "These colors may be easier to distinguish.";
                }

                testList.push_back(current);

                cout << "\nWould you like to test another pair of colors?\n";
                cout << "1. Yes\n";
                cout << "2. No\n";
                cout << "Enter your choice(1/2): ";
                cin >> again;

                while (again != 1 && again != 2){
                    cout << "Invalid choice. Enter 1 for Yes or 2 for No: ";
                    cin >> again;
                }

                switch (again){
                    case 1:
                        cout << "\nStarting another test...\n\n";
                        break;

                    case 2:
                        cout << "\nQuiting to menu...\n";
                        break;
                }  
            } while (again == 1);
        }

        if (menu == 2){
            if (testList.size() < 1){
                cout << "No tests have been ran since last program.\n";
            }
            for(int i = 0; i < testList.size(); i++){
                cout << "Test #" << i + 1 << endl;

                cout << "Color 1: " << testList[i].one.returnRed()
                << ", " << testList[i].one.returnGreen()
                << ", " << testList[i].one.returnBlue() << endl;

                cout << "Color 2: " << testList[i].two.returnRed() 
                << ", " << testList[i].two.returnGreen()
                << ", " << testList[i].two.returnBlue() << endl;

                cout << "Result: " << testList[i].verdict << endl << endl;
            }
        }
    } while (menu != 3);

    cout << "Ending program...Saving results...";

    outputFile.open("TEST_RESULTS.txt");

    for(int i = 0; i < testList.size(); i++){
        outputFile << "Test #" << i + 1 << endl;

        outputFile << "Color 1: " << testList[i].one.returnRed()
                << ", " << testList[i].one.returnGreen()
                << ", " << testList[i].one.returnBlue() << endl;

        outputFile << "Color 2: " << testList[i].two.returnRed() 
                << ", " << testList[i].two.returnGreen()
                << ", " << testList[i].two.returnBlue() << endl;

        outputFile << "Result: " << testList[i].verdict << endl << endl;
    }

    outputFile.close();

  return 0;
}