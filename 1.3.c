#include <stdio.h>

/**
 * @brief Получить вещественное значение от пользователя
 * @return Введённое пользователем значение
 */
double get_value(void);

/**
 * @brief Вычислить время нагрева проволоки
 * @param resistance Сопротивление проволоки (Ом)
 * @param current Сила тока (А)
 * @param heat Выделившаяся теплота (кДж)
 * @return Время нагрева (с)
 */
double calc_time(double resistance, double current, double heat);

/**
 * @brief Начало выполнения программы
 * @return Если все прошло успешно, то 0
 */
int main(void) {
    printf("Введите сопротивление R (Ом), силу тока I (А) и теплоту Q (кДж):\n");
    double r = get_value();
    double i = get_value();
    double q = get_value();

    double time = calc_time(r, i, q);

    printf("Время нагрева = %.4lf с\n", time);
    return 0;
}

double get_value(void) {
    double user_value = 0.0;
    scanf("%lf", &user_value);
    return user_value;
}

double calc_time(double resistance, double current, double heat) {
    return (heat * 1000.0) / (current * current * resistance);
}
