#include <stdio.h>
#include <locale.h>

int main() {
    // Правильная установка русской локали
    setlocale(LC_ALL, "Russian");

    double x, y;
    printf("Введите координаты точки x и y: ");
    scanf("%lf %lf", &x, &y);

    if (y >= 0 && (x * x + y * y <= 36.0) && !(x >= 0 && (x * x + y * y <= 9.0))) {
        printf("Точка (%.2f, %.2f) ПРИНАДЛЕЖИТ области\n", x, y);
    } else {
        printf("Точка (%.2f, %.2f) НЕ ПРИНАДЛЕЖИТ области\n", x, y);
    }

    return 0;
}
