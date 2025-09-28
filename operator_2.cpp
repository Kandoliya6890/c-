#include<iostream>
using namespace std;
 class point{
 	int x,y;
 	public:
 		point(){
 			x=0;
 			y=0;
		 }
 		point(int a,int b){
 			x=a;
 			y=b;
		   }
		    point operator+(point & s){
		    	  point m;
		    	  m.x=x+s.x;
		    	  m.y=y+s.y;
		    	  return m;
			}
			/*point(int a,int b){
				x=a;
				y=b;
			}*/
			dis(){
				cout<<"x= "<<x<<endl<<"y= "<<y;
			}
		  
 };
 main(){
 	point p1(10,20);
 	point p2(10,20);
 	point p3=p1+p2;
 	p3.dis();
 	
 }
