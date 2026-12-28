#include <iostream>
using namespace std;

int don_gia(int gio){
    return 0;
}
int tinh_phi(int gio)
{
    int tien_xe = gio * don_gia(gio);
    return tien_xe;
}
int main()
{
    int phi = tinh_phi(3);
    cout << phi;
    return 0;
}