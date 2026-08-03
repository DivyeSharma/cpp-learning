#include<iostream>
using namespace std;
int main(){
    // Question 7: : Take three numbers and print the largest.
    int first = 35, second = 20, third = 30;
    int largest = first;
    if(second > largest) largest = second;
    if(third > largest) largest = third;
    cout << "Largest Number is " << largest << endl;
    return 0;

}