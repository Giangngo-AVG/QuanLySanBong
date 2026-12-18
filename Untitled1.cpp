#include <iostream>
#include <stdio.h>
#include <conio.h> 
#include <stdlib.h> 
#include  <string.h> 
#include <limits> 
using namespace std ;  

class sanBong 
{
    public :  
	char NQL [40];
	char SDT [32]; 
	int TrTh,maso ;
	float Gia , Gio , Tong; 
	 
}; 

//CHUC NANG 2- GIANG VU  

void xoa_giangVu(void) 
{
	cin.clear ();
	cin.ignore(numeric_limits<streamsize>::max(), '\n'); // lenh nay tro li ao chi 
}

void nhap_giangVu (class sanBong *a)
{
	int check; 
   	int i ; 
	// nhap lieu  
	cout << "Nhap thong tin :" <<endl ;
	do 
	{
    	cout << "Nhap ten nguoi quan ly:" <<endl ; 
    	_flushall ();
    	gets (a->NQL); 		
	}while (strlen (a->NQL) == 0); 
    
    while (1)
	{
		cout << "Nhap trang thai san (trong = 0/da thue = 1) " << endl ;
		if (cin >> a->TrTh && ( a->TrTh==0 || a->TrTh ==1) && cin.peek() == '\n') break ; 
		xoa_giangVu(); 
	} 
	
    do 
    {
        check = 0; 
    	cout << "Nhap so dien thoai nguoi thue:" << endl ; 
       	_flushall () ;
     	gets(a->SDT);
		for (i=0;i<10;i++)
		{
			if ((a->SDT)[i] < '0' || (a->SDT)[i] > '9') check =1 ; 
		}	
    }while ((strlen (a->SDT)!=10) || (check == 1)) ;
	

	while (1) 
	{
      	cout << "Nhap so gio thue san (TIENG):"<< endl ;
    	if ((cin >> a-> Gio) && (a->Gio >0) && cin.peek() == '\n') break;
        xoa_giangVu();
	} 


    a -> Gia = 0; 
	while (1) 
	{
      	cout << "Nhap gia tien thue san(NGHIN VND/TIENG):" <<endl ;
    	if ((cin >> a-> Gia) && (a->Gia >0) && cin.peek() == '\n') break;
    	xoa_giangVu();
	} 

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
	cout << "So gio thue la: "<< a-> Gio << " TIENG."<<endl ;
	cout << "Gia cho thue la: "<< a-> Gia << " NGHIN VND/TIENG." <<endl ;
	cout << "Tong tien cho thue la: "  << a-> Tong << " NGHIN VND."<<endl ; 
} 

// CHUC NANG  3  - . .. . 

void TK_maso_ (class sanBong *a,int n)
{
	int i,dem = 0 ;  
	int A ; 
	while (1) 
	{
    	cout << "Nhap maso:" << endl ; 		
    	if (cin>> A ) break ;
    	xoa_giangVu();		 
	} 
	cout<< "DANH SACH CAC SAN BONG CO MASO " << A <<" LA:" <<endl; 
	for (i=0;i<n;++i)
	{
		if (A== (a+i)->maso)     
		{
			in_giangVu (&a[i],i+1); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  

void TK_NQL_(class sanBong *a,int n)
{
	int  i,dem = 0 ;  
	char A[40] ; 
	do 
	{
    	cout << "Nhap ten nguoi quan ly:" <<endl ; 
    	_flushall ();
    	gets (A); 		
	}while (strlen (A) == 0);

	cout<< "DANH SACH CAC SAN BONG CO NGUOI QUAN LY " << A <<" LA:" <<endl; 
	for (i=0;i<n;++i)
	{
		if (strcmp(A, (a+i)->NQL)==0)     
		{
			in_giangVu (&a[i],i+1); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  

void TK_TrTh_ (class sanBong *a,int n)
{
	int  i,dem = 0 ;  
	int A ; 
	while (1) 
	{ 
    	cout << "Nhap trang thai san bong (1.DA CHO THUE/0.DANG TRONG):" << endl ; 		
    	if (cin>>A && (A==1 ||A==0) ) break ;
    	xoa_giangVu();		 
	} 
	if (A==1)  	cout<< "DANH SACH CAC SAN BONG DA CHO THUE LA:" <<endl; 
	else 	cout<< "DANH SACH CAC SAN BONG DANG TRONG LA:" <<endl;  
	
	for (i=0;i<n;++i)
	{
		if (A==a->TrTh)     
		{
			in_giangVu (&a[i],i+1); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  


void TK_SDT_  (class sanBong *a,int n)
{
	{
	int  check,i,dem = 0 ;  
	char A [36] ; 
	do 
    {
        check = 0; 
    	cout << "Nhap so dien thoai nguoi thue:" << endl ; 
       	_flushall () ;
     	gets(A);
		for (i=0;i<10;i++)
		{
			if (A[i] < '0' || A[i] > '9') check =1 ; 
	    }	
    }while ((strlen (A)!=10) || (check == 1)) ;		 

	for (i=0;i<n;++i)
	{
		if (strcmp(A, (a+i)->SDT)==0)     
		{
			in_giangVu (&a[i],i+1); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}
}

void TK_Gia_(class sanBong *a,int n) 
{
}

void TK_Gio_(class sanBong *a,int n)
{
} 

void TK_Tong_ (class sanBong *a,int n)
{
	
} 
// CHUONG TRINH CHINH  



int main ()
{
	int i,I= 0 ,dem=0; 
	int n ;
	int menu ; 
	// MENU 
	menu   :
	system("cls"); 
	cout <<"**********MENU*********"<<endl ;  
	cout << "CHON CHUC NANG :" << endl ;  
	cout << "1. Nhap n." << endl; 
	cout << "2. Nhap du lieu san bong." << endl; 
	cout << "3. ." << endl;
	cout << "4. Tim kiem " << endl;
	cout << "5. Sap xep va in." << endl;
	cout << "6. Thoat chuong trinh." << endl;

	while (1)
		{
			cout << "Nhap:" <<endl ; 
			if (cin>>menu &&(menu>=1&&menu<=6 ) && (((dem==0)&&(menu==1))||dem!=0)) 
			{
				++dem ;
				break; 
			}
			xoa_giangVu (); 
		} 

	switch (menu) 
	{
		case 1:  
		
		while (1)
		{
			cout << "Nhap n (1-20):" ; 
			if (cin>>n &&(n>=1&&n<=20 )) break;
			xoa_giangVu ();
		} 
     	class sanBong *p ;
     	p = new sanBong [n];
     	if (p == NULL) 
    	cout <<"Cap phat bo nho khong thanh cong";
    	 
		goto menu ;
		
		case 2 :
			I++; 
			(p+I-1)->maso = I ;   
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
			// menu chon thong so  
			int menu3 ; 
			menu3 :  
			system("cls");
			cout << "CHON THONG SO DE TIM KIEM: " << endl ;
			cout << "1. Theo ma so san." <<endl;
			cout << "2. Theo ten nguoi quan ly."<<endl  ;
			cout << "3. Theo trang thai san." <<endl ; 
			cout << "4. Theo SDT nguoi cho thue." << endl ; 
			cout << "5. Theo gia cho thue." << endl ;
			cout << "6.Theo so gio cho thue." << endl ; 
			cout << "7.Theo tong tien cho thue." << endl ; 
		
			while (1)
			{
				if (cin>>menu3) break;
				xoa_giangVu ();
			} 
		
			switch (menu3)
			{
				case 1 :
					TK_maso_(p,n);
					break; 
				case 2 :
					TK_NQL_(p,n);
					break;
		        case 3: 
		            TK_TrTh_(p,n);
				    break; 
				case 4 : 
				    TK_SDT_(p,n);
				    break;
				case 5 : 
				    TK_Gia_(p,n);
				    break;
				case 6 : 
				    TK_Gio_(p,n);
				    break;
				case 7 :  
				    TK_Tong_(p,n);
				    goto menu;
				default :
				goto menu3; 
			} 	
		getch(); 
		goto menu ;
		
		case 4 : 
		
		
		goto menu ; 
		
		case 5 :
			
			
		goto menu ;
		
		case 6 : 
		delete (p); 
		return 0 ;  
		
		default :
		goto menu ; 
	}
	// chuc nang 1  

	
	// chuc nang 2 
} 
