#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cin >> n;
    std::string s;
    s = "";
    float sum = 0;
    for (int i = 1; i <= n; i++) {
        s = s+ "1/" + to_string(i) +"+";
        sum = sum + 1/float(i);
    }
    s = s.substr(0, s.length()-1);
    cout << s << endl;
    cout <<"The sum is "<< sum << endl;
    return 0;
}
