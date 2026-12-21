//Bài 4 Chương 4
//mỗi phút đốt 3,6 calo
//Hiển thị số calo đã đốt sau mỗi 5 phút
#include <iostream>
using namespace std;
int main(){
    for (int i = 5; i < 30; i+ 5)
    {
        cout<<i<<" phút: "<<i * 3.6<<"calo"<<endl;
    }
    return 0;
}