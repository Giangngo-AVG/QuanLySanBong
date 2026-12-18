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

// CHUC NANG 1 - LUC (Viet thang vao chuong trinh chính ) 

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

void in_giangVu (class sanBong  *a)
{
	cout << "************************* " <<endl ;
	cout << "MA SO CUA SAN BONG: " <<a-> maso << ": "<<endl ;
	cout << "Thong tin nguoi quan ly la: "; puts (a->NQL);
	cout << "Trang thai san: ";	if ((a->TrTh == 1) )cout << "DA CHO THUE"<<endl ; else cout << "DANG TRONG "<<endl ; 
	cout <<  "Thong tin nguoi thue la: "; puts (a->SDT) ; 
	cout << "So gio thue la: "<< a-> Gio << " TIENG."<<endl ;
	cout << "Gia cho thue la: "<< a-> Gia << " NGHIN VND/TIENG." <<endl ;
	cout << "Tong tien cho thue la: "  << a-> Tong << " NGHIN VND."<<endl ; 
} 

// CHUC NANG  3  - GIANG NGO  

void TK_maso_giangNgo (int A,class sanBong *a,int n)
{
	int i,dem = 0 ;  

	cout<< "DANH SACH CAC SAN BONG CO MASO " << A <<" LA:" <<endl; 
	for (i=0;i<n;++i)
	{
		if (A== (a+i)->maso)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  

void TK_NQL_giangNgo(char A[40],class sanBong *a,int n)
{
	int  i,dem = 0 ;  

	cout<< "DANH SACH CAC SAN BONG CO NGUOI QUAN LY " << A <<" LA:" <<endl; 
	for (i=0;i<n;++i)
	{
		if (strcmp(A, (a+i)->NQL)==0)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  

void TK_TrTh_giangNgo (int A, class sanBong *a,int n)
{
	int  i,dem = 0 ;  

	if (A==1)  	cout<< "DANH SACH CAC SAN BONG DA CHO THUE LA:" <<endl; 
	else 	cout<< "DANH SACH CAC SAN BONG DANG TRONG LA:" <<endl;  
	
	for (i=0;i<n;++i)
	{
		if (A==(a+i)->TrTh)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  


void TK_SDT_giangNgo (char A [36], class sanBong *a,int n)
{
	
	int  check,i,dem = 0 ;  		 

	for (i=0;i<n;++i)
	{
		if (strcmp(A, (a+i)->SDT)==0)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}


void TK_Gia_giangNgo(float A , class sanBong *a,int n) 
{
	int  i,dem = 0 ;   

	for (i=0;i<n;++i)
	{
		if (A==(a+i)->Gia)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  
 

void TK_Gio_giangNgo(float A , class sanBong *a,int n)
{
	int  i,dem = 0 ;   
	
	for (i=0;i<n;++i)
	{
		if (A==(a+i)->Gio)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  
 

void TK_Tong_giangNgo (float A, class sanBong *a,int n)
{
	int  i,dem = 0 ;  
	
	for (i=0;i<n;++i)
	{
		if (A==(a+i)->Tong)     
		{
			in_giangVu (&a[i]); 
			dem ++ ; 
		} 
	} 
    if (dem == 0 ) cout << "KHONG TIM THAY SAN BONG NAO." << endl; 
}  

// CHUC NANG 4 - 
int choice_khoi (void)
{
	_flushall() ;
	int a; 
    while (1)
	{
		cout << "MAX = 1/ MIN = 0) " << endl ;
		if (cin >> a&& ( a==0 || a ==1) && cin.peek() == '\n') break ; 
		xoa_giangVu(); 
	} 
	return a ; 
	
}

int choice2_khoi(void)
{
	_flushall() ;
	int a; 
    while (1)
	{
		cout << "be -> lon  = 1/ lon -> be = 0) " << endl ;
		if (cin >> a&& ( a==0 || a ==1) && cin.peek() == '\n') break ; 
		xoa_giangVu(); 
	} 
	return a ; 
	
}


float timMax_khoi(float *a,int n)
{
	int i;
	float max = *a; 
	for  (i=1;i<n;i++)
	{
		if (*(a+i)>max) max = *(a+i); 
	}
	return max ;  
} 

float timMin_khoi (float *a,int n)
{
	int i;
	float min = *a ; 
	for  (i=1;i<n;i++)
	{
		if (*(a+i)< min ) min = *(a+i); 
	}
	return min ;  
} 

int  timMax_khoi(int *a,int n)
{
	int i;
	float max = *a; 
	for  (i=1;i<n;i++)
	{
		if (*(a+i)>max) max = *(a+i); 
	}
	return max ;  
} 

int timMin_khoi (int *a,int n)
{
	int i;
	float min = *a ; 
	for  (i=1;i<n;i++)
	{
		if (*(a+i)< min ) min = *(a+i); 
	}
	return min ;  
} 

// CHUC NANG 5 -  

void sapxep1_tu(class sanBong *a, int n, int X)
{
    // Bubble Sort, nho toi lon
    int i, j;
    float tam;

    for (i = 0; i < n-1; i++)
    {
        for (j = 0; j < n-1-i; j++)
        {
            float A, B;

            if (X == 1)
            {
                A = (a+j)->Gia;
                B = (a+j+1)->Gia;
            }
            else if (X == 2)
            {
                A = (a+j)->Gio;
                B = (a+j+1)->Gio;
            }
            else if (X == 3)
            {
                A = (a+j)->Tong;
                B = (a+j+1)->Tong;
            }
            
            else if (X == 4)
            {
                A = (a+j)->maso;
                B = (a+j+1)->maso;
            }            

            if (A > B)
            {
                sanBong temp = *(a+j);
                *(a+j) = *(a+j+1);
                *(a+j+1) = temp;
            }
        }
    }
}

void sapxep2_tu(class sanBong *a, int n, int X)
{
    // Bubble Sort, lon toi nho
    int i, j;
    float A, B;

    for (i = 0; i < n-1; i++)
    {
        for (j = 0; j < n-1-i; j++)
        {
            if (X == 1)
            {
                A = (a+j)->Gia;
                B = (a+j+1)->Gia;
            }
            else if (X == 2)
            {
                A = (a+j)->Gio;
                B = (a+j+1)->Gio;
            }
            else if (X == 4)
            {
                A = (a+j)->maso;
                B = (a+j+1)->maso;
            }    

            if (A < B)
            {
                sanBong tam = *(a+j);
                *(a+j) = *(a+j+1);
                *(a+j+1) = tam;
            }
        }
    }
}

// CHUONG TRINH CHINH  



int main ()
{
	int i,I= 0 ,dem=0; 
	int n ,K=0,old;
	int menu ;
	class sanBong *p ; 
	// MENU 
	menu   :
	system("cls"); 
	cout <<"**********MENU*********"<<endl ;  
	cout << "CHON CHUC NANG :" << endl ;  
	cout << "1. Nhap n." << endl; 
	cout << "2. Nhap du lieu san bong." << endl; 
	cout << "3. Tim kiem theo thong so." << endl;
	cout << "4. Tim Min/Max. " << endl;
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
		// CHUC NANG 1 - LUC  
		case 1 :
		{
			
			class sanBong *q = new sanBong [20];			
			if (K)
			{
				for (i=0;i<n;i++)
				{
					old = n; 
					q[i] = p [i]; 
				} 
				
			} 			                
			    while (1)
				{
					cout << "Nhap n (1-20):";
					if (cin >> n && n >= 1 && n <= 20 && cin.peek() == '\n') break;
					xoa_giangVu();
				}				
		        p = new sanBong [n];
		        if (p==NULL)
				{
					cout <<"Cap phat khong thanh cong" ;
					delete (p) ;
				} 
				else 
				{
					if (K) 					
					{
						if (old > n ) I = n ; 
						int soLuong = (old < n) ? old : n;
						for (int i = 0; i < soLuong; i++)
					{
						p[i] = q[i];
					}	 
				    } 
		        }
			delete (q); 
			K=1 ; 
			goto menu;
        
	    }
		case 2 : 
			(p+I)->maso = I+1;   
			if (I < n)
			{
				cout << "Nhap du lieu cho san bong thu " << I+1 <<" :"<<endl;
		       	nhap_giangVu (&p[I]) ;
				cout << "Da nhap du lieu cua san bong thu " << I+1 ;
				getch (); 
				I++; 
			
			} 
			if (n == I ) 
			{
				cout <<"DA NHAP DAY DANH SACH." << endl ; 
				for (i=0;i<(I);i++)
				{
					in_giangVu (&p[i]); 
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
			cout << "0. Quay lai." <<endl;
			cout << "1. Theo ma so san." <<endl;
			cout << "2. Theo ten nguoi quan ly."<<endl  ;
			cout << "3. Theo trang thai san." <<endl ; 
			cout << "4. Theo SDT nguoi cho thue." << endl ; 
			cout << "5. Theo gia cho thue." << endl ;
			cout << "6.Theo so gio cho thue." << endl ; 
			cout << "7.Theo tong tien cho thue." << endl ; 
		
			while (1)
			{
				if ((cin>>menu3)&&(menu3>=0 &&menu3<=7)&& cin.peek() == '\n') break;
				xoa_giangVu ();
			} 
		
			switch (menu3)
			{
				case 1 :
					int A; 
					while (1) 
                 	{
                 		cout << "Nhap maso:" << endl ; 	
						 if (cin>> A ) break ;
						 xoa_giangVu();		 
					} 
					TK_maso_giangNgo(A,p,I);
					break; 
				case 2 :
					char B[40]; 
					do 
					{
						cout << "Nhap ten nguoi quan ly:" <<endl ; 
						_flushall ();
						gets (B); 		
					}while (strlen (B) == 0);
					TK_NQL_giangNgo(B,p,I);
					break;
		        case 3: 
		            int C; 
		         	while (1) 
					 {
					 	cout << "Nhap trang thai san bong (1.DA CHO THUE/0.DANG TRONG):" << endl ; 		
						 if (cin>>C && (C==1 ||C==0) ) break ;
						 xoa_giangVu();		 
				     } 
		             TK_TrTh_giangNgo(C,p,I);
				    break; 
				case 4 : 
				    char D[36] ;
				    int check;
				   	do 
					{
						int i; 
						check = 0; 
						cout << "Nhap so dien thoai nguoi thue:" << endl ; 
						_flushall () ;
						gets(D);
						for (i=0;i<10;i++)
						{
							if (D[i] < '0' || D[i] > '9') check =1 ; 
						}	 
					}while ((strlen (D)!=10) || (check == 1)) ;
				    TK_SDT_giangNgo(D,p,I);
				    break;
				case 5 : 
				    float E ; 
			    	while (1)
					{
						cout << "Nhap gia tien cho thue san:" << endl ; 		
						if (cin>>E ) break ;
						xoa_giangVu();		 
					} 
				    TK_Gia_giangNgo(E,p,I);
				    break;
				case 6 : 
				    float F; 				        
			        	while (1)
						{
							cout << "Nhap so gio cho thue san:" << endl ; 		
							if (cin>>F ) break ;
							xoa_giangVu();
						} 
				    TK_Gio_giangNgo(F,p,I);
				    break;
				case 7 :  
				    float G; 
				        while (1) 
						{
							cout << "Nhap tong tien cho thue san:" << endl ; 		
							if (cin>>G ) break ;
							xoa_giangVu();
						}
						TK_Tong_giangNgo(G,p,I);
				    break ;
				default :
				goto menu; 
			} 	
		getch(); 
		goto menu ;
		
		case 4 :
		{
		
			int menu4;
			menu4 :
			system("cls");			 
			cout << "CHON THONG SO: " << endl ;
			cout << "0.Quay lai." << endl ; 			
			cout << "1.Theo gia cho thue." << endl ;
			cout << "2.Theo so gio cho thue." << endl ; 
			cout << "3.Theo tong tien cho thue." << endl ; 	
			cout << "4.Theo ma so cua san ." << endl ; 	
			
			if (I==1) 
			{
				system ("cls"); 
				in_giangVu (p);
				getch ();
				goto menu ; 				
			}

			
			while (1)
			{
				if ((cin>>menu4)&&(menu4 <=4 && menu4 >=0)&& cin.peek() == '\n') break;
				xoa_giangVu ();
			}
		
			switch (menu4)
			{
				case 1:
					{
					float *N = new float [I]; 
					for (i=0;i<I;i++)
					{
						N[i] = (p+i)->Gia ;
					} 
					if (choice_khoi ())	TK_Gia_giangNgo (timMax_khoi(N,I),p,I);  
				    else TK_Gia_giangNgo (timMin_khoi(N,I),p,I); 
				    delete (N); 
				    break; 
			     	} 
				case 2:
					{
					float *N = new float [I]; 
					for (i=0;i<I;i++)
					{
						N[i] = (p+i)->Gio ;
					} 					
					if (choice_khoi ()) TK_Gio_giangNgo (timMax_khoi(N,I) ,p,I) ;
				    else TK_Gio_giangNgo (timMin_khoi (N,I),p,I) ;
				    delete (N); 
				    break; 
				    }
				case 3:
				    {				    
		    	 	  	float *N = new float [I]; 
		     			for (i=0;i<I;i++)
		     			{
		     				N[i] = (p+i)->Tong ;
		     			} 
		      			if (choice_khoi ()) TK_Tong_giangNgo (timMax_khoi(N,I),p,I); 
		     		    else TK_Tong_giangNgo (timMin_khoi(N,I),p,I); 
		     		    delete (N); 
		    		    break;
		     		    }
				case 4  :
					{
			            int *N = new int [I]; 
		     			for (i=0;i<I;i++)
		     			{
		     				N[i] = (p+i)->maso ;
		     			} 
		      			if (choice_khoi ()) TK_maso_giangNgo (timMax_khoi(N,I),p,I); 
		     		    else TK_maso_giangNgo (timMin_khoi(N,I),p,I); 
		     		    delete (N); 
		    		    break;
		     								
				    } 
	    }
	    getch ();		    
	    goto menu ; 	    
		case 5 :
		{	
			int menu5 ; 
			menu5 :  
			system("cls");
			cout << "CHON THONG SO CAN SAP XEP: " << endl ;
			cout << "0. Quay lai." <<endl;
			cout << "1. Theo gia cho thue." << endl ;
			cout << "2. Theo so gio cho thue." << endl ; 
			cout << "3. Theo tong tien cho thue." << endl ; 
			cout << "4.Theo ma so cua san ." << endl ;
	
			while (1)
			{
				if ((cin>>menu5)&&(menu5 <=4 && menu5 >=0)&& cin.peek() == '\n') break;
				xoa_giangVu ();
			}
			
			if (menu5 == 0) goto menu; 
			// sap xep  
			if (choice2_khoi()) sapxep1_tu (p,I,menu5) ;
			else sapxep2_tu (p,I,menu5); 
            
            // in DS
			cout <<  "DANH SACH SAU KHI XEP:" << endl; 
				for (i=0;i<I;i++)
				{
					in_giangVu (&p[i]); 
				}
			if (I== 0) cout <<"Khong co san bong nao!"; 
        
		getch ();		    
		goto menu ; 
	    }
		case 6 : 
		{
		    int menu6; 
		    while (1)
			{
		    	cout << "XAC NHAN THOAT KHOI CHUONG TRINH (SE XOA HET DU LIEU DA NHAP): " << endl ;
	 	    	cout << "0. Quay lai." <<endl;
		    	cout << "1. Thoat ." << endl ;
				if (cin >> menu6&& ( menu6==0 || menu6 ==1) && cin.peek() == '\n') break ; 
				xoa_giangVu(); 
		    }
		    if (menu6==0) goto menu; 
		delete (p); 
		return 0 ;  
	    }
	}
}
} 
