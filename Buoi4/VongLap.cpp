#include <iostream>
using namespace std;
int main() {
    /*
    vòng lập trong lập trình để thực hiện các câu lệnh 
    lập theo điều kiện có 3 loại vòng lập:
     //1 for: biết trước số lần lập 
     //2 whiwe: lập theo điền kiện 
     //3 do-whiwe: thực hiện một lần sau đó 
     mới kiểm tra điều kiện lập 
    */
//   int sum = 0;
//   for (int i = 5; i <= 5; i++) { 
//   sum = sum + i;
//   }
//   cout<<sum;
   //2 whiwe: lập theo điền kiện 
//  int sum = 0, i = 1; 
//  while ( i <= 5)
//  {
//     sum = sum + i;
//     i++;
//  }
//  cout<<sum;
   //3 do-whiwe: thực hiện một lần sau đó 
   // check điều kiện 
// int sum = 0, i = 1;
// do
// {
//     /*code*/
//     sum = sum + 1;
//     i++;
// }while (false);
// cout<<sum;
//4 vòng lập vô hạn 
// while (true) {
//     cout << "vong lap vo han voi while!" << endl;
// }

// bai tap: in ra màn hình 5 điều bác hồ dậy 
// dậy 3000 lần 
// for (int i = 1; i <= 3000; i++) {`
//     cout << "====== Lan " << i << " ======\n";
//     cout << "Điều 1: Yêu Tổ quốc, yêu đồng bào." << endl;
//     cout << "Điều 2: Học tập tốt, lao động tốt." << endl;
//     cout << "Điều 3: Đoàn kết tốt, kỷ luật tốt." << endl;
//     cout << "Điều 4: Giữ gìn vệ sinh thật tốt." << endl;
 //     cout << "Điều 5: Khiêm tốn, thật thà, dũng cảm." << endl;
 // }
 // 5. từ khóa sử dụng trong vòng lập 
 //5.1. break
 for(int i = 1; i<=5; i++){
    if ( i == 3)
    break;// thoát khỏi vòng lập 
   cout<<i<<" ";
 }
 //5.2. continue: bỏ qua và tiếp tục lặp 
  for(int i = 1; i<=5; i++){
    if ( i == 3)
   continue;
   cout<<i<<" ";
 }
//6. vòng lặp lồng nhau
for (int i = 0 ; i < 5; i++)
{
    for (int i = 0 ; i < 5; i++){
        cout<<"x";
        
    }
    cout<<"\n";
}
 return 0;
//  bai 4 chương 4 
//  ban đầu 
//  bước nhảy 
//  điều kiện: <= 30 
 for (int i = 5; i <= 30; i=i +3 ){
    cout<<i<<" phut: "<<i *3.6<<"calo"<<endl;
 }
return 0;
}
