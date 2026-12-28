#include <iostream>
using namespace std;
const int don_gia = 3000;
int tinh_gio (int gio){
    return gio * 3000;
}
int main (){
    cout<< tinh_gio(3);
    return 0;
}
bool kiem_tra_gio(int gio){
    return gio >= 0 && gio <= 24;
}
int tinh_phi(int gio){
    int tien_xe = gio * don_gia;
    return tien_xe;
}
int main(){
    int phi = tinh_phi(3);
    cout<< phi ;
    return 0;
}