#include <bits/stdc++.h>
using namespace std;

void display (int,int);
int main() {
	// your code goes here
	int n;
	cin>>n;
	display(n,1);
}
void display(int x,int y){
    if (y<=10){
     cout<<x<<"X"<<y<<"="<<x*y<<endl;
     display(x,y+1);
    }
}
