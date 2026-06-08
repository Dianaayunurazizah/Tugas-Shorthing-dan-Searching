#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	cout<<"Array Descending :";
	int bil[5]={23,22,21,19,18};
	int angka;
	bool ketemu = false;
	for (int i=0; i<5;i++){
		cout<<setw(4)<<bil[i];
	}
	cout<<endl;
	cout<<"Masukkan Angka yang Dicari :";
	cin>>angka;
	for(int i=0; i<5; i++){
		if (bil[i]==angka){
			cout<<"Angka Berada di Indeks ke- "<<i<<"\n";
			ketemu = true;
			break;
		}
	}
		if(ketemu){
			cout<<"Angka Ditemukan!!!"<<endl;
		}else{
			cout<<"Angka Tidak Ditemukan!!!"<<endl;	
		}
}
