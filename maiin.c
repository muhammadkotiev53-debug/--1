#include <stdio.h>
#include <stdlib.h>

void task1() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    printf("Вы ввели: %d\n", x);
}

void task2() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    printf("Сумма: %d\n", a + b);
    printf("Разность: %d\n", a - b);
    printf("Произведение: %d\n", a * b);
    if (b != 0)
        printf("Частное: %d\n", a / b);
    else
        printf("Деление на 0 невозможно\n");
}

void task3() {
    int a, b, c;
    printf("Введите три числа: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("Среднее: %d\n", (a + b + c) / 3);
}

void task4() {
    char name[50];
    printf("Введите имя: ");
    scanf("%s", name);
    printf("Привет, %s!\n", name);
}

void task5() {
    int year;
    printf("Введите год рождения: ");
    scanf("%d", &year);
    printf("Ваш возраст: %d\n", 2025 - year);
}

void task6() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    if (x % 2 == 0) printf("Четное\n");
    else printf("Нечетное\n");
}

void task7() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    if (x > 0) printf("Положительное\n");
    else if (x < 0) printf("Отрицательное\n");
    else printf("Ноль\n");
}

void task8() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    if (x % 3 == 0) printf("Кратно 3\n");
    else printf("Не кратно 3\n");
}

void task9() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (a > b) printf("Большее: %d\n", a);
    else if (b > a) printf("Большее: %d\n", b);
    else printf("Равны\n");
}

void task10() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (a == b) printf("Равны\n");
    else printf("Не равны\n");
}

void task11() {
    for (int i = 1; i <= 10; i++) {
        printf("%d ", i);
    }
    printf("\n");
}

void task12() {
    for (int i = 1; i <= 10; i++) {
        printf("5 x %d = %d\n", i, 5 * i);
    }
}

void task13() {
    int sum = 0;
    for (int i = 1; i <= 100; i++) sum += i;
    printf("Сумма: %d\n", sum);
}

void task14() {
    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 0 || i % 5 == 0)
            printf("%d ", i);
    }
    printf("\n");
}

void task15() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    printf("Делители: ");
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) printf("%d ", i);
    }
    printf("\n");
}

void task16() {
    int arr[10];
    for (int i = 0; i < 10; i++) arr[i] = i + 1;
    for (int i = 0; i < 10; i++) printf("%d ", arr[i]);
    printf("\n");
}

void task17() {
    int arr[10];
    for (int i = 0; i < 10; i++) arr[i] = rand() % 100;
    for (int i = 0; i < 10; i++) printf("%d ", arr[i]);
    printf("\n");
}

void task18() {
    int arr[10];
    for (int i = 0; i < 10; i++) {
        printf("Введите число %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 10; i++) printf("%d ", arr[i]);
    printf("\n");
}

void task19() {
    int arr[10], sum = 0;
    for (int i = 0; i < 10; i++) arr[i] = i + 1;
    for (int i = 0; i < 10; i++) sum += arr[i];
    printf("Сумма: %d\n", sum);
}

void task20() {
    int arr1[10], arr2[10], result[10];
    for (int i = 0; i < 10; i++) arr1[i] = i + 1;
    for (int i = 0; i < 10; i++) arr2[i] = (i + 1) * 2;
    for (int i = 0; i < 10; i++) result[i] = arr1[i] + arr2[i];
    for (int i = 0; i < 10; i++) printf("%d ", result[i]);
    printf("\n");
}

int factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}

void task21() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    printf("Факториал: %d\n", factorial(n));
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void task22() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    if (isPrime(n)) printf("Простое\n");
    else printf("Не простое\n");
}

void printDivisors(int n) {
    for (int i = 1; i <= n; i++)
        if (n % i == 0) printf("%d ", i);
    printf("\n");
}

void task23() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    printDivisors(n);
}

void task24() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (a > b) { int temp = a; a = b; b = temp; }
    for (int i = a; i <= b; i++) printf("%d ", i);
    printf("\n");
}

int sumDivisors(int n) {
    int sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0) sum += i;
    return sum;
}

void task25() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (sumDivisors(a) == b && sumDivisors(b) == a)
        printf("Дружественные\n");
    else
        printf("Не дружественные\n");
}

void task26() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (sumDivisors(a) == b && sumDivisors(b) == a)
        printf("Дружественные\n");
    else
        printf("Не дружественные\n");
}

int main() {
    int choice;
    while (1) {
        printf("\nВыберите задачу (1-26), 0 - выход: ");
        scanf("%d", &choice);
        switch (choice) {
            case 0: return 0;
            case 1: task1(); break;
            case 2: task2(); break;
            case 3: task3(); break;
            case 4: task4(); break;
            case 5: task5(); break;
            case 6: task6(); break;
            case 7: task7(); break;
            case 8: task8(); break;
            case 9: task9(); break;
            case 10: task10(); break;
            case 11: task11(); break;
            case 12: task12(); break;
            case 13: task13(); break;
            case 14: task14(); break;
            case 15: task15(); break;
            case 16: task16(); break;
            case 17: task17(); break;
            case 18: task18(); break;
            case 19: task19(); break;
            case 20: task20(); break;
            case 21: task21(); break;
            case 22: task22(); break;
            case 23: task23(); break;
            case 24: task24(); break;
            case 25: task25(); break;
            case 26: task26(); break;
            default: printf("Нет такой задачи!\n");
        }
    }
}
