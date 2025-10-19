#include<iostream>
using namespace std;
int main()
{
    int t,x;
    cin>>t;
    for(int i=1; i<=t; i++)
    {
        cin>>x;
        if((x*60)%30==0)
            cout<<x*60/30<<endl;
    }

}


