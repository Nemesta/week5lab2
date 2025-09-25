#include <iostream>
using namespace std;
int main() {
    int num, n;
    num = 2;
    n = 1;
    while (num<30000) {
        num = num * 2;
        n = n + 1;
    }
    cout << n-1 << endl;

}
