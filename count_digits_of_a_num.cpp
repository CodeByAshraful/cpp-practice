#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int count = 0;
    cin>>n;
    if(n==0)
    {
        count++;
    }
    else
    {
        while(n!=0)
        {
            count++;
            n/=10;
        }
    }
    cout<<"Total digits : "<<count;

    
    return 0;
}