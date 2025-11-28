#include<iostream>
#include<cmath>
using namespace std;
void Roots(double a,double b, double c){
	double d= (b*b)-(4*a*c);
	if (d<0){
		cout<<"This equation has no real roots"<<endl;
		return;
	}
	double root1 =(-b+sqrt(d))/(2*a);
	double root2 =(-b-sqrt(d))/(2*a);
	cout<< "Root1= "<<root1<< endl;
	cout<< "Root2= "<<root2<< endl;
}
int main(){
	double a,b,c;
	cout<<"Enter values for a,b and c:\n";
	cin >>a>>b>>c;
	Roots(a,b,c);
	return 0; 
}