
#include <iostream>
using namespace std;

void thaydoi(int *x){
    *x += 10;
    cout << *x;
}
int main(){
int x = 10;
thaydoi(&x);
cout << x;


    return 0;
}