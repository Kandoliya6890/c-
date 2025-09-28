#include<iostream>
using namespace std;
class mihir{
	int feet,inches;
	public:
	mihir(){
		feet=0;
		inches=0;
		}
		mihir(int in){
            inches=in;		
		}
		mihir(int f,int in){
            inches=in;	
			feet=f;
		}
	show(){
		cout<<"feet : "<<feet<<"  "<<"inches : "<<"  "<<inches<<endl;
	}	
	
};
main(){
	mihir m1(20,30),m2(22),m5;
	m1.show();
	m2.show();
	m5.show();
}
