#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    bool flag = true;
    int pos, neg, total = 0;
    pos = 0;
    neg = 0;
    float average;
    average = 0;
    int n;
    cin >> n;
    if (n == 0) {
        flag = false;
    }
    while (flag) {
        if (n / std::abs(n) == 1) {
            pos += 1;
        } else {
            neg += 1;
        }
        total = total + n;
        cin >> n;
        if (n == 0) {
            flag = false;
        }
    }
    average = float(total) / (pos + neg);
    cout << "The number of positives is "<< pos << endl;
    cout << "The number of negatives is "<< neg << endl;
    cout << "The total is " << total << endl;
    cout << "The average is " << average << endl;
}
