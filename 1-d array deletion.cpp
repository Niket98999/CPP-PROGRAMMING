#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int A[8],loc,x;
for (x=0;x<8;x++)
{
    cin>>A[x];
}
for (x=loc;x<8;x++)
{
    A[x-1]=A[x];
}
for (x=0;x<8-1;x++)
{
    cout<<A[x];
}
}
