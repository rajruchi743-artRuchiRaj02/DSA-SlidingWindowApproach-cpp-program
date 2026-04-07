8#include<iostream>
using namespace std;
int main()
{
	int user[7]={100,90,80,120,70,110,60};
	int windowSum=0;
	char days=3;
	
	for(int i=0;i<days;i++){
		windowSum=windowSum+user[i];
		windowSum=windowSum;
	}
	cout<<"sum "<<windowSum;
	for(int i=days;i<7;i++){
		windowSum=windowSum+user[i]-user[i-3];
		cout<<windowSum;
	}
}
