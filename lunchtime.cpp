#include<iostream>
using namespace std;
int main()
{
     int t,x;
    cin>>t;
    for(int i=1; i<=t; i++)
    {
        cin>>x;
        if(x>0 && x<5)
            cout<<"Yes"<<endl;
        else
            cout<<"No"<<endl;

    }

}
