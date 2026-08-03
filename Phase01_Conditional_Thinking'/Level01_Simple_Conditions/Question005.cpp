#include<iostream>
using namespace std;
int main(){
    // Question 5: : Check if a given year is a leap year.

    int year = 2024;
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))cout << "This is leap year" << endl;
    else cout << "This is not a leap year. " << endl;
    return 0;

}