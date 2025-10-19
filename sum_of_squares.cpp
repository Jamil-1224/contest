#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    long long a, b;
    cin >> a >> b;
    if (abs(a) <= pow(10, 9) && abs(b) <= pow(10, 9))
    {
        long long sum = (a * a) + (b * b);
        cout << sum << endl;
    }
    return 0;
}
