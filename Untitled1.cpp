#include <iostream>
#include <stdio.h>
#include <conio.h> 
#include <stdlib.h> 
#include  <string.h> 
using namespace std ;  

class sanBong 
{
    public :  
	char NQL [40];
	char SDT [32]; 
	int TrTh ;
	float Gia , Gio , Tong; 
	 
}; 

void nhap_giangVu (class sanBong *a)
{
	int check =0; 
   	int i ; 
	// nhap lieu  
	cout << "Nhap thong tin :" <<endl ;
	cout << "Nhap ten nguoi quan ly:" <<endl ; 
	_flushall ();
	gets (a->NQL); 
	do 	
	{
		cout << "Nhap trang thai san (trong = 0/da thue = 1) " << endl ; 
    	cin >> a->TrTh; 
	} while (a->TrTh!=0 && a->TrTh !=1); 
    do 
    {
 
    	cout << "Nhap so dien thoai nguoi thue:" << endl ; 
       	_flushall () ;
     	gets(a->SDT);
		for (i=0;i<10;i++)
		{
			if ((a->SDT)[i] < '0' || (a->SDT)[i] > '9') check =1 ; 
		}	
    }while ((strlen (a->SDT)!=10) || (check == 1)) ;
	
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
	cout <<  "Thong tin nguoi thue la: "; puts (a->SDT) ; 
	cout << "So gio thue la: "<< a-> Gio <<endl ;
	cout << "Gia cho thue la: "<< a-> Gia<<endl ;
	cout << "Tong tien cho thue la: "  << a-> Tong<<endl ; 
} 
 



// CHUONG TRINH CHINH  



int main ()
{
	int i,I= 0 ; 
	int n ;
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
			if (I < n)
			{
				cout << "Nhap du lieu cho san bong thu " << I  <<" :"<<endl;
		       	nhap_giangVu (&p[I-1]) ;
				cout << "Da nhap du lieu cua san bong thu " << I ;
				getch (); 
			} 
			else if (I==n){
				cout << "Nhap du lieu cho san bong thu " << I  <<" :"<<endl;
		       	nhap_giangVu (&p[I-1]) ;
				cout << "Da nhap du lieu cua san bong thu " << I <<endl;
				getch (); 
				cout <<"DANH SACH DA DAY, CHUAN BI IN DANH SACH" << endl ;
				getch (); 
				for (i=0;i<n;i++)
				{
					in_giangVu (&p[i],i+1); 
				} 
				getch (); 
			} 
			else 
			{
				cout <<"DA NHAP DAY DANH SACH." << endl ; 
				for (i=0;i<n;i++)
				{
					in_giangVu (&p[i],i+1); 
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
