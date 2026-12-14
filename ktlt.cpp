#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double x0, y0, z0;
    double a, b, c, d;

    cout << "Nhap toa do diem M (x0, y0, z0): ";
    cin >> x0 >> y0 >> z0;

    cout << "Nhap he so mat phang (P) (a, b, c, d): ";
    cin >> a >> b >> c >> d;

    double mau = sqrt(a * a + b * b + c * c);

    if (mau == 0) {
        cout << "Mat phang khong hop le (a, b, c khong duoc dong thoi bang 0)." << endl;
    } else {
        double tu = abs(a * x0 + b * y0 + c * z0 + d);
        double khoang_cach = tu / mau;

        cout << fixed << setprecision(4);
        cout << "Khoang cach d(M, P) = " << khoang_cach << endl;
    }

    return 0;
}