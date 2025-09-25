#include <iostream>
using namespace std;
int main() {
    float n;
    n = 1000.0;
    float sum = 0;
    for (int i = 1; i <= 5; i++) {
        cout << n*12 << endl;
        sum = sum + n*12;
        n = n *1.03;
    }
    cout << sum << endl;
}
