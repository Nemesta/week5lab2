#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    string s;
    s = "";
    if (n==0) {
        cout << "The depth is 0" << endl;
        return 0;
    } else {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                s = s + to_string(i);
            }
            cout << s << endl;
            s = "";
        }
    }

}
