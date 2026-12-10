#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int A[8],t,x,y;
for (x=0;x<8;x++)
{
    cin>>A[x];
}
for (x=0;x<8-1;x++)
{
for (y=0;y<8-1-x;y++)
{
 if (A[x]>A[y++])
{
    t=A[x];
    A[y]=A[y++];
    A[y++]=t;
}
}
}
for (x=0;x<8;x++)
{
    cout<<A[x]<<" ";
}
}

