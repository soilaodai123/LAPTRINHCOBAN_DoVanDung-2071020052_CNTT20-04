/*
 File chia thành 2 loại tương ứng với 2 luồng xử lí file:
  1.Nhị phân:ảnh, audio, ... bianary stream
  2.Văn bản: .txt, .data, ... text strea,
Trong C++ sử dụng thưu viện <fstream>:
  -ifstream: chỉ đọc file
  -ofstream: chỉ ghi file
  -fstream: cả đọc và ghi file(*)
Quy trình xử lí file luôn luôn có 3 bước:
B1. Mở file: url file, mode:
  -app (append): Chèn data vào cuối file
  -ate (at end): Đặt con trỏ chuột vào cuối file
  -in (input): Mở file để học
  -out (output): Mở file để ghi
  -trunc (truncate): Xóa tất cả data và mỏ
B2.Đọc/Ghi dữ liệu
B3.Đóng file
*/
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;
int main (){
    fstream data_file;
    string line;
    cout<<"==========Read file============";
    data_file.open("data.txt",ios::in);
    while (!data_file.eof())
    {
        getline(data_file,line);
        string ho_ten, lop, diem_TB;
        stringstream ss(line);
        if(getline(ss, ho_ten,';') &&
           getline(ss, lop,';') &&
           getline(ss, diem_TB,';') &&
           stod(diem_TB) >= 5)
           {
            cout<<"Thông tin sinh viên: "<<endl;
            cout<<"-Họ tên: "<<ho_ten<<endl;
            cout<<"-Lớp: "<<lop<<endl;
            cout<<"-Điểm: "<<diem_TB<<endl;
           }
    }
    data_file.close();
    cout<<"=============Write==============="<<endl;
    data_file.open("data.txt",ios::out | ios::app);
    string newLine = "Cáo ngọt ngào;CNTT 20-01;9.5";
    data_file<<"\n"<<newLine;
    return 0;
}
