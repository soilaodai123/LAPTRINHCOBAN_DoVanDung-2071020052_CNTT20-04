#include <iostream>
using namespace std;

void cong_tong(int phi, int &tong){
    tong += phi;
}
int main(){
    int tong = 6000;
    cong_tong(9000, tong);
    cout << tong;
    return 0;
}