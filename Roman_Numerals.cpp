#include <iostream>
#include<string>
#include"roman.h"

using namespace std;

int main() 
{
    // Write your main here
    romanType roman;
    string romanString;
    cout << "Enter a Roman Numberal: ";
    cin >> romanString;
    cout << endl;
    roman.setRoman(romanString);
    cout << "The equivilant of the roman Numeral  " 
        << romanString << " is ";
    
    roman.printInteger();
    cout << endl;
    return 0;
}