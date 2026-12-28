#include <iostream>
using namespace std;

bool kiem_tra_gio(int gio) {
    return true;
}
int tinh_phi(int gio) {
    return 0;
}
void in_phi(int phi) {
    cout << phi << "\n";
}
void cong_tong(int phi, int &tong) {
    tong += phi;
}

int main() {
    int n;
    int tong = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int gio;
        cin >> gio;
        if (!kiem_tra_gio(gio)) {
            cout << "Gio sai\n";
            continue;
        }
        int phi = tinh_phi(gio);
        in_phi(phi);
        cong_tong(phi, tong);
    }
    cout << tong;
    return 0;
}