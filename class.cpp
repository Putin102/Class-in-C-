#include <bits/stdc++.h>
using namespace std;

/* vi du: khai bao mot lop sau do khai bao doi tuong cua lop do. private 
nhu la tai khoan dang nhap, nguoi ngoai khong the biet duoc tai khoan dang 
nhap cua nguoi khac. con public la nhung thu ma tat ca moi nguoi thay duoc
*/

/* 
class class_ name{
access_specifier 1: ( quyen truy cap 1 )
member 1, member 2, ....
access_specifier 2: ( quyen truy cap 2)
member 1, member 2, ....
};                            public, privatel, protected
 */
// phuong thuc - private , thuoc tinh - public  
/* class sinhvien{
	private:
	string ma, te, lop;
	double gpa;
	public:
	void dangkihoc(){
		cout << "sinh vien co the dang ki hoc";
	}
	
};
int main(){
	sinhvien s; // s: doi tuong (object)
	// s.ten = "long; - bao loi vi ten o trong private 
	
// getter	: lay ham thay doi thuoc tinh nao do
// setter:  ham thay doi thuoc tinh nao do
 
 	*/
	/* class sinhvien{
		private:
		string ma, ten, lop;
		double gpa; 
		public:
		string getten(){
			return ten; 
		} 
		void setten(string t){          =========== vi du ve setter va getter 
			ten = t ;
		} 
	} ;
	int main(){
		sinhvien s;
		s.setten("Nguyen Minh Nguyet");
		cout << s.getten() << endl;  */
		
/* =================== ham tao 		
		class sinhvien{
			private:
				string ma, ten, lop;
				double gpa;
				public:
					sinhvien (){
						cout << "ham tao duoc goi" << endl;  // tao mot ham sinh vien
					ma = "001";
	                ten = "nmn";
	                
	                // ============= luu y =============
	               /* sinhvien(string m, string t, string l, double g){
	                	ma = m; ten = t; lop = l; gpa = g; 
	                	neu muon gangia tri giong nhau t dung con tro this
	                	vd:
	                	sinhvien (string ma, string ten, string lop, double gpa){
	                	this->ma = ma;
					} */
					
					
					
					
					
					}
					string getten(){
						return ten;
					}
					void setten(string t){
						ten = t;
					}
					void in(){
						cout << ma << " " << ten << endl;
											}
					
		};
		int main (){
			sinhvien s;
			s.in (); // se in ra thong tin sinh vien s nhu ham tao nhung chi in dc 1 lan  
			return 0;
		}
		
	*/


	
// ================ code sap xep theo thu tu  
/* vi du sap xep sinh vien theo thu tu gpa giam dan 
bool cmp (sinh vien x, sinh vien y ){
 if (x. getgpa() != y.getgpa())             ( khai bao them getgpa ) 
 return x.getgpa >  y.getgpa; ============= sap xep theo gpa giam dan  
 return x.getma() < y .getma; }  ================= gpa bang nhau thi xap xep theo thu tu ma sinh vien 
 
 
 
 
 
 ====================== khai bao mot mang gom n sinh vien roi nhap thong tin cho tung nguoi mot ==========
 public:
 sinhvien(){ ] 
 =======================int main
 int n;
 cin >> n
 sinhvien a[n] 
 cin.ignore(); 
 for (int i = 0; i < n; i ++) {
 string ma, ten, ngay sinh, lop;
 couble gpa;
 cin >> ma, ten, ngay sinh, lop;
 sinhvien s(ma, ten, ngay sinh, lop, gpa 
 a[i ] = s ; }
 for( int i =0; i < n; i ++ ){
 a[i].in();  }
} */

// ====================== Ham Huy ==================
/* huy di mo doi tuong nao do

~sinhvien(){
cout << ham huy duoc goi  

khi main chay xong thi sinhvien se duoc huy di  
 
 luu gia tri vao bo nho vidu
 diem = new double[10];
 
============= ham ban = ============
friend void inthongtin(sinh vien);
cho phep truy cap thong tin private tu ben ngoai class
 */
 
 // ======================== nap chong toan tu ==============
 /*  xay dung them ham trong public 
 
 chu yeu dung trong so phuc 
 
 ===========================nap trong toan tu xuat
 friend ostream& operator <<(ostream& out, sinhviens){
 out << s.ma << " ' << s.ten << " " fixed << setprecision(2) << s.gpa << endl;
 return out; 
}
 ==========================toan tu nhap 
 friend istream oprator >. (istream &in, snhvien &s){
 getline (in, s.ma);
 return in;
}
int main(){
sihvien s;
cin >> s;
cout << s << endl 
( nhap thong tin sinh vien s 
 
*/
// ==================================================== ke thua ====================
/* tao thuoc tinh chung cua cac class ( lop chung) va cac lop con se co thuoc tinh cua lop chung

base class: class cha: dinh nghia 
derived class: class con : ke thua tu class cha 

====================================vidu
class person {
private:
string name;
string address;
public:
string getname(){
return name;
}
string getaddress(){
return address; 
}
void setname (string n){
name = n;
}
void setaddress ( string a){
address = a;
}
        };

		class Student : public person{ ==========(ke thua lop person)
private:
float gpa;
public:
float get gpa(){
return gpa
}
	void setGpa(float gpa){
	this->gpa = gpa;
	}	

		
		};
	int main(){
	
	student s; ( co full thong in o tren)
	s.setname("nguyen minh nguyet")
	cout << s.getname;
	
	
	
	
	
	
	
	
	
	return 0;
	}	
		
		
		
		
		
		
		
		
		
		
		






*/