/* File name: Chpt2ex7
* Programmer: Luis Huerta
* Date: September 18, 2025
* Program Requirements: Create a program that will calculate increasing ocean levels 
* over the span of a decade.
*/


#include <iostream>
using namespace std;

int main()
{

    double oceanLevelIncreasePerYear = 1.5;


    double riseafter5Years = oceanLevelIncreasePerYear * 5;
    double riseafter7Years = oceanLevelIncreasePerYear * 7;
    double riseafter10Years = oceanLevelIncreasePerYear * 10;


    cout << "Ocean level rise in 5 years: " << riseafter5Years << " mm" << "\n";
    cout << "Ocean level rise in 7 years: " << riseafter7Years << " mm" << "\n";
    cout << "Ocean level rise in 10 years: " << riseafter10Years << " mm" << "\n";

    return 0;
}