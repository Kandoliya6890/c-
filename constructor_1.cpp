#include<iostream>
using namespace std;
class mihir{
	int id;
	char g;
	string name;
	public:
	mihir(){
	cout<<"enter student data"<<"   "<<endl;	
	}
	mihir(int m){
		id=m;
	}
		mihir(int m,string s){
		
			id=m;
			name=s;
	}
	mihir(int m,string s,char gr){
		     g=gr;
			id=m;
			name=s;
	}
	show(){
		cout <<"student ID"<<"  "<<id<<"  ";
		cout <<"student name"<<"  "<<name<<"  ";
		cout <<"student grade"<<"  "<<g<<endl;
	}
};
main(){
	mihir m1,m2(1010),m3(1010,"mihir"),m4(1010,"mihir",'A');
	m4.show();
}
