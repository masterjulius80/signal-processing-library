#include "SignalFilter.hpp"
#include <stdexcept>

std::vector<double> SignalFilter::firMovingAverage(const std::vector<double>& signal, size_t windowSize) {
    if (windowSize == 0 || signal.empty()) return signal;
    if (windowSize > signal.size()) windowSize = signal.size();

    size_t N = signal.size();
    std::vector<double> output(N, 0.0);

    for (size_t i = 0; i < N; ++i) {
        double sum = 0.0;
        size_t count = 0;
        for (size_t j = 0; j < windowSize; ++j) {
            if (i >= j) {
                sum += signal[i - j];
                count++;
            }
        }
        output[i] = sum / count;
    }
    return output;
}

std::vector<double> SignalFilter::iirLowPass(const std::vector<double>& signal, double alpha) {
    if (signal.empty()) return {};
    if (alpha < 0.0 || alpha > 1.0) {
        throw std::invalid_argument("Alpha must be between 0.0 and 1.0.");
    }

    size_t N = signal.size();
    std::vector<double> output(N, 0.0);
    
    output[0] = signal[0];
    for (size_t i = 1; i < N; ++i) {
        output[i] = alpha * signal[i] + (1.0 - alpha) * output[i - 1];
    }
    return output;
}
