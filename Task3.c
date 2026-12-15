#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
struct Employee
{
    char surname[50];
    char name[50];
    char patronymic[50];
    char position[100];
    double salary;
    int day, month, year;
};
int write_file(struct Employee employee)
{
    FILE* file = fopen("employee.txt", "w");
    if (file == NULL) {
        return 1;
    }
    fprintf(file, "ФИО: %s %s %s\n", employee.surname, employee.name, employee.patronymic);
    fprintf(file, "Должность: %s\n", employee.position);
    fprintf(file, "Зарплата: %.2f\n", employee.salary);
    fprintf(file, "Дата рождения: %02d.%02d.%04d\n", employee.day, employee.month, employee.year);
    return fclose(file);
}
int main(void)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    struct Employee employee;
    printf("Введите фамилию, имя и отчество: ");
    if (scanf("%49s %49s %49s", employee.surname, employee.name, employee.patronymic) != 3) {
        return 1;
    }
    printf("Введите должность: ");
    if (scanf(" %99[^\n]", employee.position) != 1) {
        return 1;
    }
    printf("Введите зарплату: ");
    if (scanf("%lf", &employee.salary) != 1) {
        return 1;
    }
    printf("Введите дату рождения (дд.мм.гггг): ");
    if (scanf("%d.%d.%d", &employee.day, &employee.month, &employee.year) != 3) {
        return 1;
    }
    if (write_file(employee) != 0) {
        puts("Не удалось записать employee.txt.");
        return 1;
    }
    puts("Данные записаны в employee.txt.");
    return 0;
}