#include "Convolution.hpp"
#include <iostream>

int main() {
    std::cout << "--- Testing C++ Signal Processing Library (Convolution Module) ---\n\n";

    std::vector<double> signal = {1.0, 2.0, 3.0};
    std::vector<double> impulseResponse = {1.0, -1.0};

    auto linResult = Convolution::linear(signal, impulseResponse);
    std::cout << "Linear Convolution Output:\n ";
    for (double val : linResult) std::cout << val << " ";
    std::cout << "\n(Expected: 1 1 1 -3)\n\n";

    std::vector<double> xCirc = {1.0, 2.0, 3.0, 4.0};
    std::vector<double> hCirc = {1.0, 1.0, 0.0, 0.0};

    auto circResult = Convolution::circular(xCirc, hCirc);
    std::cout << "Circular Convolution Output:\n ";
    for (double val : circResult) std::cout << val << " ";
    std::cout << "\n(Expected: 5 3 5 7)\n";

    return 0;
}
