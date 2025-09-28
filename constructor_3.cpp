#include<iostream>
using namespace std;
class mihir{
	int height,width,length,in;
	float cube;
	public:
	mihir(){
		cube=height=width=length=1;
		}
		mihir(int in){
            height=width=length=in;
			cube=height*width*length;		
		}
		mihir(int h,int w, int l){
            	
			height=h,width=w,length=l;
			cube=height*width*length;
		}
	show(){
		cout<<"height : "<<height<<"  "<<"width : "<<"  "<<width<<"   "<<"length : "<<"   "<<length<<endl<<"ans = "<<cube<<endl;
	}	
	
};
main(){
	mihir m1(2,3,4),m3(2),m4;
	m1.show();
	m3.show();
	m4.show();
}
