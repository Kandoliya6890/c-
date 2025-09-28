#include<iostream>
using namespace std;
class s;
class m{
	int n1;
	friend void add(m  a,s b);
};
 class s{
 	int n2;
 	friend void add(m a,s b);
 };
  void add(m a,s b){
  	cin>>a.n1;
  	cin>>b.n2;
  	cout<<a.n1+b.n2;
  }
  int main(){
  	m a;
  	s b;
  	add(a,b);
  	return 0;
  }
