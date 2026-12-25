// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";


#include <iostream>
#include <cstdlib>
using namespace std;


int main (){
    srand(time(0));
    int score = rand() % 9+1;
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    if (score == 9) {
        cout << "You will get A in this 261102.";
    }else if (score == 8) {
        cout << "You will get B+ in this 261102.";
    }else if(score == 7) {
        cout << "You will get B in this 261102.";
    }else if(score == 6) {
        cout << "You will get C+ in this 261102.";
    }else if(score == 5) {
        cout << "You will get C in this 261102.";
    }else if(score == 4) {
        cout << "You will get D+ in this 261102.";
    }else if(score == 3) {
        cout << "You will get D in this 261102.";
    }else if(score == 2 ){
        cout << "You will get F in this 261102.";
    }else{
        cout << "You will get W in this 261102.";
    }
    return 0;
}