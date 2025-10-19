#include<iostream>
using namespace std;
int main()
{
    int a,b,c,n;
    float avg;
    cin>>n;
    while(n--)
    {

        cin>>a>>b>>c;
        avg=(float)(a+b)/2;
        if(avg>(float)c)
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;

    }
}
