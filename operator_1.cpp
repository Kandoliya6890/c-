#include<iostream>
using namespace std;
 class student{
 	int id;
 	string name;
 	public:
 		student(){
		    cout<<"enter Id := ";
 			cin>>id;
 			cout<<"enter name := ";
 			cin>>name;
		   }
		    bool operator==(student & s)
			{
		    	return point (    id==s.id );
			}
		  
 };
 main(){
 	student m1;
 	student m2;
 	cout<<((m1==m2)?" ID match":"ID not match");
        }
