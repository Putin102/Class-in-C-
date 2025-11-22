
#include <bits/stdc++.h>
using namespace std;

// cùng một việc di chuyển nhưng sẽ tùy vào cách di chuyển 
/* có 3 cách để thực hiện tính đa hình 

nạp chống : + nạp chồng hàm 
            + nạp chồng toán tử

ghi đè

phương thức ảo
*/

/*class Calculator{
public:
int add (int a, int b){
    return a + b;
}
float add(float a, float b){
    return a + b;
}


};
int main(){
Calculator s;
int a = 1, b = 2;
float c = 1.4, d = 1.5;
cout << " a + b = :" << s.add(a, b) << endl;
cout << " c + d = :" << s.add(c, d) << endl;


    return 0;
} */

// =========== VÍ DỤ VỀ NẠP CHỒNG HÀM =========
class calculator
{
    int x;
    public:
    calculator(){}
    calculator(int x){
this-> x = x;
    }
};

//============VÍ DỤ VỀ NẠP CHỒNG TOÁN TỬ ========
/*class point
{
    public:
    int x;
    int y;

    point(){}
    point(int x, int y){
        this-> x = x;
        this-> y = y;
    }
    friend point operator+(point p1, point p2){  // NẠP CHỒNG TOÁN TỬ
        point p3;
        p3.x = p1.x + p2.x;
        p3.y = p1.y + p2.y;
        return p3;
    }
    };
    
    
    int main(){
        point p1(1, 2), p2(3, 4);
        point p3 = p1 + p2;
        cout << p3.x << " " << p3.y;
    
  
  
  
  return 0;
    }
*/

// ============= GHI ĐÈ ========== 
/*class human{
    public:
    void move(){
        cout << " Nguyen Minh Nguyet";

    }
};
class crush : public human{
public:
void move(){
    cout << " Minh Nguyet xinh gái";
}
void chinguyet(){
    human :: move();
}

};
int main(){
    human s;
    s.move();
    crush a;
    a.move();
a.chinguyet();


    return 0;
} */
// phương thức tuy trùng tên nhưng lại có cách gọi khác nhau 

// ================= PHƯƠNG THỨC ẢO ==========
class Animal{
    public:
    virtual void move() // nếu virtual void move = 0;{}  : hàm thuần ảo
    {
        cout << "animal move";
    }
};
class Dog : public Animal{
    public:
    void move(){
        cout << " dog move";
    }

};
int main(){
    Dog dog;
    dog.move();
    Animal *panda = new Dog; // tạo một đối tượng Dog trong bộ nhớ 
                              // lưu địa chỉ đối tượng Dog vào con trở có kiểu Animal*
    panda ->move();


    return 0;
}
// virtual : giúp tạo ra hàm ảo, khi mà lớp cha sở hữu một phương thức ảo thì lớp con có thể sở hữu
//         : giúp con trở lớp CHA gọi đúng hàm của lớp CON mà nó đang trở tới

/* hàm thuần ảo: khi tạo sẽ không thể tạo đối tượng từ lớp này. Và hàm này bắt buộc mọi lớp con
 phải viết đè lên hàm chức năng của nó*/

// ================ VÍ DỤ VỀ HÀM THUẦN ẢO 

 class Animal { // Lớp này giờ là Lớp trừu tượng
public:
    virtual void move() = 0; // "Hợp đồng": Lớp con BẮT BUỘC phải định nghĩa hàm này
};

class Dog : public Animal {
public:
    // Dog BẮT BUỘC phải có hàm move()
    void move() override { // C++11: dùng 'override' để chắc chắn là bạn đang viết đè
        cout << "Dog move";
    }
};

int main() {
    // Animal a; // Lỗi! Không thể tạo đối tượng từ lớp trừu tượng
    Dog d;  
    Dog a;     // Hợp lệ
    Animal* p = &d; // Hợp lệ, con trỏ thì được     ( không thể delete còn nếu là new Dog thì có thể delete)
    p->move();   // In ra "Dog move"
}