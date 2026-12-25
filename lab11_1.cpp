// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int main(){
    cout << "Press Enter 3 times to reveal your future.";
    string grade[] = {"A","B+","B","C+","C","D+","D","F","W"};
    for(int i = 0 ; i<3;i++){cin.get();}
    srand(time(0));
    int GRand = rand()%9;
    cout << "You will get " << grade[GRand] << " in this 261102.";
    return 0;
}