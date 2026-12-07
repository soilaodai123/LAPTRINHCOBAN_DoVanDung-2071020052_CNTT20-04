 /*
 String - kiểu chuỗi: Lưu trữ nhiều ký tự (char)
 Giá trị của kiểu chuỗi phải đặt trong cặp "".
 Ví dụ:"CNTT 20 03"
 "
*/
// Muốn sử dụng kiểu String, phải sử dụng thư viện String
#include <iostream>
#include <string>
using namespace std;
int main(){
    //Khai báo biến và gán giá trị//
    //String//
    string s1 = "Xin Chao";
    string s2("C++");
    string s3 = {'H','T','M','L'};
    //Phép nối chuỗi
    string s4 = s1 + ' ' + s3;
    cout<<s4;
    //Độ dài chuỗi
    cout<<"\nLength: "<<s4.length();
    string s5 = "MAX";
    cout<<s5[0];
    cout<<"Your Name: ";
    string name;
    getline(cin, name);
    cout<<"Xin Chao "<<name;
    return 0;
    
}


