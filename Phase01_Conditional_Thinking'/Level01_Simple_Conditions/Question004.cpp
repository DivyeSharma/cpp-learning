#include<iostream>
using namespace std;
int main(){
    // Question 4: : Check if a number is divisible by both 3 and 5.
    int Number = 25; 
    if(Number % 3 == 0 & Number % 5 == 0 ) cout << "Number is Divisible by 3 and 5." << endl;
    else cout << "Number is not divisible by 3 and 5." << endl;
    return 0;

}