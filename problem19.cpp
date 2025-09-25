#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cin >> n;
    string s = "";
    while (n != 1) {
        for (int i = 2; i <= n; i++) {
            if (n % i == 0) {
                n = n / i;
                s = s + to_string(i) + ",";
                break;
            }
        }
    }
    s = s.substr(0, s.length()-1);
    cout << s << endl;

}
