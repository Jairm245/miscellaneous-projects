#include<string>
#include<iostream>

using namespace std;

class romanType
{
public:
    void setRoman(string);
    void romanToInteger();
    void printInteger() const;
    void printRoman() const;
    romanType();
    romanType(string);
private:
    string romanNum;
    int num;
};