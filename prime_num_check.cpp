#include<bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      int flag = 0;
      cin>>n;
      if(n<=1)
      {
        cout<<"Not a prime number"<<endl;
        return 0;
      }
      for(int i=2; i<=n/i; i++)
      {
        if(n%i==0)
        {
            flag=1;
            break;
        }
      }
      if(flag==0)
      {
        cout<<"Its a prime number";
      }
      else
      {
        cout<<"Its not a prime number";
      }


    return 0;
}