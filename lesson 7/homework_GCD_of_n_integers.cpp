#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int gcd;
    cin >> gcd;
    for (int i = 1; i < n; i++) {
        int a;
        cin >> a;
        while (a > 0) {
            int remainder = gcd % a;
            gcd = a;
            a = remainder;
        }
    }

    cout << gcd << endl;
    return 0;
}
