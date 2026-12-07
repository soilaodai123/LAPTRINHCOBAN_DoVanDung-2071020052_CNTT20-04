#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    cout<<"|-1|"<<abs(-1)<<"\n";
    cout<<"cbrt(1000) = "<<cbrt(1000)<<"\n"; //Căn bậc 3
    cout<<"ceil(1.1) = "<<ceil(1.1)<<"\n";
    cout<<"round(1.8) = "<<round(1.8)<<"\n"; 
    cout<<"floor(1.8) = "<<floor(1.8)<<"\n";
    cout<<"fmin(2.2, 5.1) = "<<fmin(2.2, 5.1)<<"\n"; //So sánh tìm thằng nhỏ hơn
    cout<<"fmax(2.2, 5.1) = "<<fmax(2.2, 5.1)<<"\n"; //Trả về kết quả lớn hơn
    cout<<"pow(2, 3) = "<<pow(2, 3)<<"\n"; //2 mũ 3
    return 0;
}