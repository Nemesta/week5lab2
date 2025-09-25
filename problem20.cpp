#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    long double pi = 1;
    for(int i = 5; i <= n; i = i + 4) {
        pi = pi - (1/float(i-2)) + (1/float(i));

    }
    cout << pi*double(4) << endl;

}
