#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int n,a,b,c,d,sum,rev;
cin>>n;
a=n%10;
n=n/10;
b=n%10;
n=n/10;
c=n%10;
n=n/10;
d=n;
sum=a+b+c+d;
cout<<sum<<endl;
rev=a*1000+b*100+c*10+d*1;
cout<<rev<<endl;
return 0;
}
