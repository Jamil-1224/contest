#include <iostream>
using namespace std;

int main() {
    long long a, b, value = 1;

    cin >> a >> b;

    for (int i = 1; i <= b; i++) {
        value = value * a;
    }

    cout << value;

    return 0;
}
