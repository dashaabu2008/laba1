#include <iostream>
#include <cmath>
#include <iomanip>
int main() {
    float x;
    int k;
    float v;
    int digits;

    std::cout << "Enter the value of x: ";
    std::cin >> x;
    std::cout << "Enter k (natural number, k > 1): ";
    std::cin >> k;
    std::cout << "Enter v, 0 < v < 10^" << k << ": ";
    std::cin >>v;
    std::cout << "Enter the number of decimal places: ";
    std::cin >> digits;

    double result = 0.0;
    double term = 1.0; // First term: x^0 / 0! = 1
    int n = 0;
// не пон че за дрисня дальше
    while (std::abs(term) >= v) {
        result += term;
        n++;
        term = std::pow(x, n) / std::tgamma(n + 1); // n! = gamma(n + 1)
    }

    double std_result = std::exp(x);

    std::cout << std::fixed << std::setprecision(digits);
    std::cout << "Approximate value of e^" << x << " (Taylor series): " << result << std::endl;
    std::cout << "Standart value of e^" << x << ": " << std_result << std::endl;
    std::cout << "Difference: " << std::abs(result - std_result) << std::endl;

    return 0;
}
