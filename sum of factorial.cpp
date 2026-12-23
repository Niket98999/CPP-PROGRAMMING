#include <bits/stdc++.h>
using namespace std;

    int fact(int);
    int main()
    {
        int n,i,sum=0;
        cin>>n;
        for (i=1;i<=n;i++)
        {
            sum=sum+fact(i);
        }
        cout<<sum;
    }
    int fact (int x)
    {
        int z=1,i;
        for (i=1;i<=x;i++)
        {
            z=z*i;
        }
        return z;
    }


