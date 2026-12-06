#include <stdio.h>
#include <math.h>

/**
 * @brief Вычислить площадь прямоугольника по двум сторонам
 * @param a длина первой стороны
 * @param b длина второй стороны
 * @return площадь прямоугольника
 */
double get_rect_area(const double a, const double b);

/**
 * @brief Вычислить площадь треугольника по трём сторонам (формула Герона)
 * @param a длина первой стороны
 * @param b длина второй стороны
 * @param c длина третьей стороны
 * @return площадь треугольника
 */
double get_tri_area(const double a, const double b, const double c);

/**
 * @brief Точка входа в программу
 * @return 0, если выполнение прошло успешно
 */
int main(void) {
    double rect_a = 0.0, rect_b = 0.0;
    double tri_a = 0.0, tri_b = 0.0, tri_c = 0.0;

    scanf("%lf %lf", &rect_a, &rect_b);
    scanf("%lf %lf %lf", &tri_a, &tri_b, &tri_c);

    printf("Rectangle = %.2f\nTriangle = %.2f\n",
           get_rect_area(rect_a, rect_b),
           get_tri_area(tri_a, tri_b, tri_c));

    return 0;
}

double get_rect_area(const double a, const double b) {
    return a * b;
}

double get_tri_area(const double a, const double b, const double c) {
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}
