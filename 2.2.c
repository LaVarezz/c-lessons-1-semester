#include <stdio.h>

/**
 * @brief Вычислить результат работы функции в зависимости от ввода
 * @param x переменная математической функции
 * @param a константа математической функции
 * @return результат вычисления математической функции
 */
double calculate_result(const double x, const double a);

/**
 * @brief Начало выполнения программы
 * @return Если все прошло успешно, то 0, если пользователь ввел неверные данные, то 1
 */
int main(void) {
    const double a = 2.1;
    double x = 0.0;

    printf("Введите x:\n");
    if (scanf("%lf", &x) != 1) return 1;

    double result = calculate_result(x, a);

    printf("%lf\n", result);
    return 0;
}

double calculate_result(const double x, const double a) {
    if (x < 4.0) {
        return a * x + x * x;
    } else {
        return a * x + x * x * x;
    }
}
