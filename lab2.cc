#include <iostream>
#include <cmath>
#include <iomanip>
#include <sstream>

using namespace std;

// ================= Задание 1 =================
// Вычисление кусочно-заданной функции f(x, y)
double task1(double x, double y) {
    if (x < 0) {
        return y - x;
    } else if (x >= 0 && y < 0) {
        return y * y - x;
    } else {
        return sin(y);
    }
}

// ================= Задание 2 =================
// Вычисление значения A по заданной формуле
double task2(double x, double y, double z) {
    // В знаменателе tg(z) берется по модулю
    double numerator = abs(x) + cos(y / (2.0 * x)) - sin(z);
    double denominator = sqrt(exp(x * y)) + log(abs(tan(z)));
    return numerator / denominator;
}

// ================= Задание 3 =================
// Логика с тремя целыми числами K, M, N
void task3(int &K, int &M, int &N) {
    int even_count = 0;
    if (K % 2 == 0) even_count++;
    if (M % 2 == 0) even_count++;
    if (N % 2 == 0) even_count++;

    if (even_count == 0) {
        // Ни одного четного: возводим в квадрат
        K *= K; M *= M; N *= N;
    } else if (even_count == 1) {
        // Одно четное: увеличиваем его на 1
        if (K % 2 == 0) K++;
        else if (M % 2 == 0) M++;
        else if (N % 2 == 0) N++;
    } else if (even_count == 2) {
        // Два четных (значит одно нечетное): нечетное удваиваем
        if (K % 2 != 0) K *= 2;
        else if (M % 2 != 0) M *= 2;
        else if (N % 2 != 0) N *= 2;
    }
    // Если все 3 четные (even_count == 3), ничего не меняем
}

// ================= Задание 4 =================
// Вложенные корни: sqrt(2 + sqrt(2 + ...)) (n раз)
double task4(int n) {
    double result = 0;
    for (int i = 0; i < n; ++i) {
        result = sqrt(2.0 + result);
    }
    return result;
}

// ================= Задание 5 =================
// Перевод из 10-й системы счисления в 8-ю
string task5(int number) {
    stringstream ss;
    ss << oct << number; // Использование встроенного манипулятора oct
    return ss.str();
}

// ================= Задание 6 =================
// Подсчет цифры '2' в числе
int task6(long long number) {
    int count = 0;
    number = abs(number);
    while (number > 0) {
        if (number % 10 == 2) {
            count++;
        }
        number /= 10;
    }
    return count;
}

// ================= Задание 7 =================
// Бесконечный ряд для sin(pi/3)
void task7() {
    double eps = 1e-6;
    double pi_3 = M_PI / 3.0;
    double term = pi_3; // Нулевой член ряда n=0
    double sum = 0;
    int n = 0;

    // Считаем, пока по модулю член ряда не станет меньше eps
    while (abs(term) >= eps) {
        sum += term;
        n++;
        // Рекуррентная формула: t_n = t_{n-1} * (- (pi/3)^2 / ((2n)*(2n+1)))
        term *= -(pi_3 * pi_3) / ((2.0 * n) * (2.0 * n + 1.0));
    }
    
    double check_val = sin(pi_3);
    cout << "Задание 7: Сумма ряда = " << sum 
         << ", Функция sin(pi/3) = " << check_val 
         << " (Разница: " << abs(sum - check_val) << ")" << endl;
}

// ================= Задание 8 =================
// Бесконечный ряд для arcsin(x)
void task8(double x) {
    if (x < 0.05 || x > 1.0) {
        cout << "Задание 8: x должен быть в диапазоне [0.05; 1]" << endl;
        return;
    }

    double eps = 1e-5;
    double term = x; // Первый член ряда
    double sum = 0;
    int n = 1;

    while (abs(term) >= eps) {
        sum += term;
        // Рекуррентная формула для arcsin(x)
        // t_n = t_{n-1} * (x^2 * (2n-1)^2) / (2n * (2n+1))
        term *= (x * x * (2.0 * n - 1.0) * (2.0 * n - 1.0)) / ((2.0 * n) * (2.0 * n + 1.0));
        n++;
    }

    double check_val = asin(x);
    cout << "Задание 8: Сумма ряда = " << sum 
         << ", Функция arcsin(" << x << ") = " << check_val 
         << " (Разница: " << abs(sum - check_val) << ")" << endl;
}

// ================= Задание 9 =================
// Проверка: разность числа и суммы его цифр кратна 9
bool task9(int m, int n) {
    for (int i = m; i <= n; ++i) {
        int sum_digits = 0;
        int temp = abs(i);
        while (temp > 0) {
            sum_digits += temp % 10;
            temp /= 10;
        }
        
        if (abs(i - sum_digits) % 9 != 0) {
            return false; // Найдено опровержение
        }
    }
    return true; // Факт подтвержден для всех чисел
}
