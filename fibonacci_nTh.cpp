#include <iostream>
using namespace std;

int main() {
    int N,a=0,b=1,fibo=0;
    cin >> N;
    for(int i=1;i<=N;i++)
    {

        fibo=a+b;
        b=a;
        a=fibo;
    }
      cout<<a;
}

