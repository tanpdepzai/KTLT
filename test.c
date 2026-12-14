#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    printf("Nhap a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        if (b == 0) {
            if (c == 0) {
                printf("Phuong trinh vo so nghiem.\n");
            } else {
                printf("Phuong trinh vo nghiem.\n");
            }
        } else {
            double x = -c / b;
            printf("Phuong trinh co nghiem duy nhat: x = %.4lf\n", x);
        }
    } else {
        double delta = b * b - 4 * a * c;
        if (delta < 0) {
            printf("Phuong trinh vo nghiem (thuc).\n");
        } else if (delta == 0) {
            double x = -b / (2 * a);
            printf("Phuong trinh co nghiem kep: x1 = x2 = %.4lf\n", x);
        } else {
            double can_delta = sqrt(delta);
            double x1 = (-b - can_delta) / (2 * a);
            double x2 = (-b + can_delta) / (2 * a);
            printf("Phuong trinh co 2 nghiem phan biet: x1 = %.4lf, x2 = %.4lf\n", x1, x2);
        }
    }

    return 0;
}

