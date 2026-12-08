#include<iostream>
using namespace std;
struct sth{
	char s[50];
	int a;
	short b;
};
int main(){
	cout<< sizeof(sth);
	return 0;
}
