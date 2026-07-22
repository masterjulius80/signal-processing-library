#include "SignalFilter.hpp"
#include <iostream>
#include <vector>

int main() {
    std::cout << "--- Testing C++ Signal Processing Library (Filter Module) ---\n\n";

    std::vector<double> noisySignal = {0.0, 10.0, 9.0, 11.0, 10.0, 10.0, 9.5, 10.5};

    std::cout << "Noisy Input Signal:\n ";
    for (double val : noisySignal) std::cout << val << " ";
    std::cout << "\n\n";

    auto firResult = SignalFilter::firMovingAverage(noisySignal, 3);
    std::cout << "FIR Moving Average Output (Window=3):\n ";
    for (double val : firResult) std::cout << val << " ";
    std::cout << "\n\n";

    auto iirResult = SignalFilter::iirLowPass(noisySignal, 0.4);
    std::cout << "IIR Exponential Low-Pass Output (Alpha=0.4):\n ";
    for (double val : iirResult) std::cout << val << " ";
    std::cout << "\n";

    return 0;
}
