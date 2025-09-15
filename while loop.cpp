#include<iostream>
using namespace std;
int main(){
	int a,b;
	cout<<"Enter your 1st value = ";
	cin>>a;
	cout<<"Enter your 2nd value = ";
	cin>>b;
	
	if(a<b){
		while(a>=0){
   		a++;
   		b--;
	   if(a==b){
	   	continue;
	   }
	   else if(a==0 or b==0){
	   	break;
	   }
	   else{
	   	cout<<a<< " "<<b;
	   }
	   cout<<endl;
	      }
	}
	else if(a>b){
		while(a>=0){
   		a--;
   		b++;
	   if(a==b){
	   	continue;
	   }
	   else if(a==0 or b==0){
	   	break;
	   }
	   else{
	   	cout<<a<< " "<<b;
	   }
	   cout<<endl;
	      }
	}	      
	      
}
