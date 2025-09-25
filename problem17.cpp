#include <iostream>
#include <string>
using namespace std;
int main() {
    std::string s;
    int n, sum;
    sum = 0;
    cin >> n;
    s = to_string(n);
    for (int i = 0; i <= s.length()-1; i++) {
        sum = sum + (s[i]-'0');
    }
    cout <<"The sum of digits is "<< sum << endl;

}
