#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = n; i >= 0; i--) {
        cout << i<<" seconds remaining" << endl;
        sleep(1);
    }
    return 0;

}
