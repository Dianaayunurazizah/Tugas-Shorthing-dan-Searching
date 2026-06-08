#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	int target;
	cout<<"Array Descending :";
	int array[8]={23,19,17,15,12,7,6,2};
	int A, T, Z;
	cout<<endl;
	for (int i=0; i<8;i++){
		cout<<setw(3)<<array[i];
	}
	cout<<endl;
	cout<<"Masukkan nilai yang dicari: ";
	cin>>target;
	A=0;
	Z=7;
		while(A<=Z){
			T=(A+Z)/2;
			if(target<array[T])
				{A=T+1;}
			else if(target> array[T])
				{Z=T-1;}
			else
				{A=Z+1;}
		}
		if(target ==array[T])
			{ cout<<"Data Ditemukan " << endl;}
		else
			{cout<<"Data tidak Ditemukan"<<endl;}
}
