#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Получить число от пользователя
 * @return Введенное число
 */
double get_number(void);

/**
 * @brief Вычислить среднее арифметическое кубов двух чисел
 * @param first Первое число
 * @param second Второе число
 * @return Среднее арифметическое кубов
 */
double get_arithmetic_mean(const double first, const double second);

/**
 * @brief Вычислить среднее геометрическое модулей двух чисел
 * @param first Первое число
 * @param second Второе число
 * @return Среднее геометрическое модулей
 */
double get_geometric_mean(const double first, const double second);

/**
 * @brief Начало выполнения программы
 * @return Если все прошло успешно, то 0, если пользователь ввел неправильное значение, то 1
 */
int main(void) {
    printf("Введите два числа:\n");
    double first = get_number();
    double second = get_number();

    double arithmetic_mean = get_arithmetic_mean(first, second);
    double geometric_mean = get_geometric_mean(first, second);
    printf("Среднее арифметическое кубов: %.4lf\nСреднее геометрическое модулей: %.4lf\n", arithmetic_mean, geometric_mean);
    return 0;
}

double get_number(void) {
    double number = 0.0;

    if (scanf("%lf", &number) != 1) {
        exit(1);
    }

    return number;
}

double get_arithmetic_mean(const double first, const double second) {
    return (first * first * first + second * second * second) / 2.0;
}

double get_geometric_mean(const double first, const double second) {
    return sqrt(fabs(first) * fabs(second));
}

```
