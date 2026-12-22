#include <bits/stdc++.h>
using namespace std;

    int pow(int,int);
    int main()
    {
        int a,b,c;
        cin>>a>>b;
        c=pow(a,b);
        cout<<c;
    }
    int pow(int x,int y)
    {
        int z=1,i;
        for (i=1;i<=y;i++)
        {
            z=z*x;
        }
        return z;
    }
    


