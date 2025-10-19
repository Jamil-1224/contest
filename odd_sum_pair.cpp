
#include<iostream>
using namespace std;

int main() {
    int a, b, c, n;
    cin>>n;
    while(n--)
    {
        cin>>a>>b>>c;
        if (((a + b) % 2 != 0) || ((b + c) % 2 != 0) || ((c + a) % 2 != 0))
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;
    }

    return 0;
}
