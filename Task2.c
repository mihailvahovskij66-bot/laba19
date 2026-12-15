#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
double f(double x)
{
    return x * x * x - 4 * x * x + 2;
}
int main(void)
{
    SetConsoleOutputCP(1251);
    double start, end, step;
    int choice;
    printf("Функция: y = x^3 - 4x^2 + 2\n");
    printf("Введите начало, конец и шаг: ");
    if (scanf("%lf %lf %lf", &start, &end, &step) != 3 ||
        start > end || step <= 0) {
        puts("Ошибка ввода.");
        return 1;
    }
    printf("1 — новая запись, 2 — дописать: ");
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        puts("Неверный выбор.");
        return 1;
    }
    FILE* file = fopen("temp.txt", choice == 1 ? "w" : "a");
    if (file == NULL) {
        puts("Не удалось открыть temp.txt.");
        return 1;
    }
    fprintf(file, "%10s %12s\n", "x", "y");
    double steps = (end - start) / step;
    for (int i = 0; i <= steps + 1e-9; i++) {
        double x = start + i * step;
        fprintf(file, "%10.4f %12.4f\n", x, f(x));
    }
    fclose(file);
    puts("Результат записан в temp.txt.");
    return 0;
}