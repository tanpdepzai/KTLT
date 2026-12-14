#include <iostream>
#include <string>

using namespace std;

int main() {
    string hoTen;
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    
    cout << "Hello " << hoTen << "!" << endl;
    return 0;
}