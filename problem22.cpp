#include <iostream>
using namespace std;
int main() {
    cout <<"||"<< "Miles "<<"|"<< "Kilometers" <<"||" << endl;
    for (int i = 1; i <= 6; i++) {
        cout <<"||"<<"  "<< i<<"   "<<"|"<<"  "<< i*1.609<<"  " <<"||" << endl;
    }
    for (int i = 7; i <= 9; i++) {
        cout <<"||"<<"  "<< i<<"   "<<"|"<<"  "<< i*1.609<<" " <<"||" << endl;
    }
        cout <<"||"<<"  "<< 10 <<"  "<<"|"<<"  "<< 10*1.609<<"  " <<"||" << endl;
    return 0;

}
