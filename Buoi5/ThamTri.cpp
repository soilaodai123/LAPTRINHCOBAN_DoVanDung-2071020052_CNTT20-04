#include <iostream>
using namespace std;

void tang(int &x){
    x++;
}
int main(){
    int a = 5;
    tang(a);
    cout << a;
    return 0;
}