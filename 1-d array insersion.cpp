#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int A[8],loc,x,val;
for (x=0;x<7;x++)
{
    cin>>A[x];
}
cin>>loc;
cin>>val;
for (x=6;x>=loc-1;x--)
{
   A[x+1]=A[x];
}
A[loc-1]=val;
for (x=0;x<8;x++)
{
    cout<<A[x]<<" ";
}
}
