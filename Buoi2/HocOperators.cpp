#include <iostream>
using namespace std;
int main()
{
    //Viết chương trình nhập vào lần lượt
    //mà Giang kiếm được trong 2 ngày
    //Tính số tiền trung bình mà Giang kiếm được
    //mỗi ngày
    //===========Phân tích vấn đề=================
    // -Input: Số tiền ngày 1 và ngày 2 em kiếm được
    // -Output: Số tiền trung bình mỗi ngày
    // Procees:
    // B1: Khai báo biến:m1, m2, tb
    int m1,m2;
    double tb;
    // B2: Nhập dữ liệu m1, m2
    cout<<"Nhap lai so tien 1: \n";
    cin>>m1;
    cout<<"Nhap ;ai so tien 2: \n";
    cin>>m2;
    // B3: Tính trung bình
    tb= (double)(m1 + m2) /2;
    // B4: Khai báo kết quả
    cout<<"TB: \n"<<tb;
    return 0;

}