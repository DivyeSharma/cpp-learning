#include<iostream>
using namespace std;

int main(){
    // Question 8: : Take a temperature value and print "Cold", "Warm", or "Hot" using range conditions.

    int Temperature = -1;
    if(Temperature < 15) cout << "Temperature is Cold." << endl;
    else if(Temperature <=30) cout << "Temperature is Warm." << endl;
    else cout << "Temperature is Hot." << endl;
    return 0;

}