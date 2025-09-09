#include <stdio.h>
#include <stdlib.h>


// 1. 
void task1() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    printf("Вы ввели: %d\n", x);
}

// 2. 
void task2() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    printf("Сумма: %d\n", a+b);
    printf("Разность: %d\n", a-b);
    printf("Произведение: %d\n", a*b);
    if (b != 0)
        printf("Частное: %.2f\n", (float)a/b);
    else
        printf("Деление на ноль невозможно!\n");
}

// 3. 
void task3() {
    float a, b, c;
    printf("Введите три числа: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("Среднее арифметическое: %.2f\n", (a+b+c)/3);
}

// 4. 
void task4() {
    char name[50];
    printf("Введите имя: ");
    scanf("%s", name);
    printf("Привет, %s!\n", name);
}

// 5. 
void task5() {
    int year;
    printf("Введите год рождения: ");
    scanf("%d", &year);
    printf("Ваш возраст: %d\n", 2025 - year);
}



// 7. 
void task7() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    if (x % 2 == 0) printf("Четное\n");
    else printf("Нечетное\n");
}

// 8. 
void task8() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    if (x > 0) printf("Положительное\n");
    else if (x < 0) printf("Отрицательное\n");
    else printf("Ноль\n");
}

// 9. 
void task9() {
    int x;
    printf("Введите число: ");
    scanf("%d", &x);
    if (x % 3 == 0) printf("Кратно 3\n");
    else printf("Не кратно 3\n");
}

// 10. 
void task10() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (a > b) printf("Большее: %d\n", a);
    else if (b > a) printf("Большее: %d\n", b);
    else printf("Числа равны\n");
}

// 11. 
void task11() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (a == b) printf("Равны\n");
    else printf("Не равны\n");
}

// Задачи на циклы

// 1. 
void loop1() {
    for (int i=1; i<=10; i++)
        printf("%d ", i);
    printf("\n");
}

// 2. 
void loop2() {
    for (int i=1; i<=10; i++)
        printf("5 * %d = %d\n", i, 5*i);
}

// 3. 
void loop3() {
    int sum = 0;
    for (int i=1; i<=100; i++) sum += i;
    printf("Сумма = %d\n", sum);
}

// 4. 
void loop4() {
    for (int i=1; i<=100; i++)
        if (i%3==0 || i%5==0) printf("%d ", i);
    printf("\n");
}

// 5. 
void loop5() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    printf("Делители: ");
    for (int i=1; i<=n; i++)
        if (n % i == 0) printf("%d ", i);
    printf("\n");
}

// Задачи на массивы

// 1. 
void arr1() {
    int arr[10] = {0,1,2,3,4,5,6,7,8,9};
    for (int i=0; i<10; i++) printf("%d ", arr[i]);
    printf("\n");
}

// 2. 
void arr2() {
    int arr[10];
    for (int i=0; i<10; i++) {
        arr[i] = rand() % 100;
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 3. 
void arr3() {
    int arr[10];
    printf("Введите 10 чисел: ");
    for (int i=0; i<10; i++) scanf("%d", &arr[i]);
    for (int i=0; i<10; i++) printf("%d ", arr[i]);
    printf("\n");
}

// 4. 
void arr4() {
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int sum = 0;
    for (int i=0; i<10; i++) sum += arr[i];
    printf("Сумма элементов: %d\n", sum);
}

// 5. 
void arr5() {
    int a[10], b[10], c[10];
    printf("Введите 10 чисел для первого массива: ");
    for (int i=0; i<10; i++) scanf("%d", &a[i]);
    printf("Введите 10 чисел для второго массива: ");
    for (int i=0; i<10; i++) scanf("%d", &b[i]);
    for (int i=0; i<10; i++) {
        c[i] = a[i] + b[i];
        printf("%d ", c[i]);
    }
    printf("\n");
}

// Задачи на функции

// 1. 
int factorial(int n) {
    if (n==0 || n==1) return 1;
    return n * factorial(n-1);
}
void func1() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    printf("Факториал = %d\n", factorial(n));
}

// 2. 
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i=2; i*i<=n; i++)
        if (n % i == 0) return 0;
    return 1;
}
void func2() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    if (isPrime(n)) printf("Простое\n");
    else printf("Составное\n");
}

// 3. 
void printDivisors(int n) {
    for (int i=1; i<=n; i++)
        if (n % i == 0) printf("%d ", i);
}
void func3() {
    int n;
    printf("Введите число: ");
    scanf("%d", &n);
    printDivisors(n);
    printf("\n");
}

// 4. 
void printBetween(int a, int b) {
    for (int i=a+1; i<b; i++) printf("%d ", i);
}
void func4() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (a < b) printBetween(a, b);
    else printBetween(b, a);
    printf("\n");
}

// 5. 
int sumDivisors(int n) {
    int sum=0;
    for (int i=1; i<n; i++)
        if (n % i == 0) sum += i;
    return sum;
}
void func5() {
    int a, b;
    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);
    if (sumDivisors(a)==b && sumDivisors(b)==a)
        printf("Дружественные\n");
    else
        printf("Не дружественные\n");
}

int main() {
    task1();
    // task2();
    // task3();
    // task4();
    // task5();
    // task7();
    // task8();
    // task9();
    // task10();
    // task11();
    // loop1();
    // loop2();
    // loop3();
    // loop4();
    // loop5();
    // arr1();
    // arr2();
    // arr3();
    // arr4();
    // arr5();
    // func1();
    // func2();
    // func3();
    // func4();
    // func5();
    return 0;
}
