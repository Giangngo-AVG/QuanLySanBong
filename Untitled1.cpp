#include <iostream>
#include <stdio.h>
#include <conio.h> 
#include <stdlib.h> 
using namespace std ;  

class sanBong 
{
    public :  
	char NQL [40];
	int SDT, TrTh ;
	float Gia , Gio , Tong; 
	 
}; 

void nhap_giangVu (class sanBong *a)
{
	// nhap lieu  
	cout << "Nhap thong tin :" <<endl ;
	cout << "Nhap thong tin nguoi quan ly:" <<endl ; 
	_flushall ();
	gets (a->NQL); 
	cout << "Nhap trang thai san (trong = 0/da thue = 1) " << endl ; 
	cin >> a->TrTh; 
	cout << "Nhap so dien thoai nguoi thue:" << endl ; 
	_flushall () ;
	cin >> a->SDT;
	cout << "Nhap so gio thue san:"<< endl ;
	cin >> a-> Gio;
	cout << "Nhap gia tien thue san: " <<endl ;
	cin >> a-> Gia;  
	// tinh tong tien  
	a-> Tong = (a-> Gia )*(a->Gio) ;
	 
 
} 

void in_giangVu (class sanBong  *a,int i)
{
	cout << "************************* " <<endl ;
	cout << "SAN BONG THU " << i << ": "<<endl ;
	cout << "Thong tin nguoi quan ly la: "; puts (a->NQL);
	cout << "Trang thai san: ";	if ((a->TrTh == 1) )cout << "DA CHO THUE"<<endl ; else cout << "DANG TRONG "<<endl ; 
	cout <<  "Thong tin nguoi thue la: "; cout << (a->SDT )<<endl ; 
	cout << "So gio thue la: "<< a-> Gio <<endl ;
	cout << "Gia cho thue la: "<< a-> Gia<<endl ;
	cout << "Tong tien cho thue la: "  << a-> Tong<<endl ; 
} 
 



// CHUONG TRINH CHINH  



int main ()
{
	int i,I= 0 ; 
	int menu ; 
	// MENU 
	menu   :
	system("cls"); 
	cout <<"**********MENU*********"<<endl ;  
	cout << "CHON CHUC NANG :" << endl ;  
	cout << "1. Nhap n." << endl; 
	cout << "2. Nhap du lieu san bong." << endl; 
	cout << "3. Nhap lai du lieu." << endl;
	cout << "4. Tim kiem " << endl;
	cout << "5. Sap xep va in." << endl;
	cout << "6. Thoat chuong trinh." << endl;
	cin >> menu ; 
	
	switch (menu) 
	{
		case 1: 
		int n ; 
		do
		{
			cout << "Nhap n (1-20):" ;
           	cin >>  n ; 
		} while (n<1 || n>20) ; 
     	
     	class sanBong *p ;
     	p = new sanBong [n];
     	if (p == NULL) 
    	cout <<"Cap phat bo nho khong thanh cong";
    	 
		goto menu ;
		
		case 2 :
			I++; 
			cout << "Nhap du lieu cho san bong thu " << I  <<" :"<<endl;
			nhap_giangVu (&p[I-1]) ;
			if (I != n)
			{
				cout << "Da nhap du lieu cua san bong thu " << I ;
				getch (); 
			} 
			else 
			{
				for (i=0;i<n;i++)
				{
					in_giangVu (&p[i],i); 
				} 
				getch (); 
			} 
			
			
		goto menu ;
		
		case 3 :
			
			
		goto menu ;
		
		case 4 : 
		
		
		goto menu ; 
		
		case 5 :
			
			
		goto menu ;
		
		case 6 : 
		return 0 ;  
		
		default :
		goto menu ; 
	}
	// chuc nang 1  

	
	// chuc nang 2 
} 
