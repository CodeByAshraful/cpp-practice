#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a,b;
    cin>>a>>b;
    cout<<"addition : "<<a+b<<endl;
    cout<<"subtraction : "<<a-b<<endl;
    cout<<"multiplication : "<<a*b<<endl;

    if(b!=0)
    {
        cout<<"division : "<<a/b;
    }
    else{
        cout<<"Disvision is not possible";
    }
 


    return 0;
}