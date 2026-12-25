// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";

#include <iostream>
#include <cstdlib>
#include <string>
#include <ctime>
using namespace std;

int main(){
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    srand(time(0));
    int x = rand()%9;
    string y;
    switch(x){
        case 0: y = "W";
        break;
        case 1: y = "F";
        break;
        case 2: y = "D";
        break;
        case 3: y = "D+";
        break;
        case 4: y = "C";
        break;
        case 5: y = "C+";
        break;
        case 6: y = "B";
        break;
        case 7: y = "B+";
        break;
        case 8: y = "A";
        break;
    }
    cout << "You will get " << y << " in this 261102.";
}