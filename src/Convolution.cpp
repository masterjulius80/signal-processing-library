#include "Convolution.hpp"
#include <stdexcept>

std::vector<double> Convolution::linear(const std::vector<double>& x, const std::vector<double>& h) {
    if (x.empty() || h.empty()) return {};
    size_t xLen = x.size();
    size_t hLen = h.size();
    size_t outLen = xLen + hLen - 1;
    std::vector<double> y(outLen, 0.0);
    for (size_t i = 0; i < xLen; ++i) {
        for (size_t j = 0; j < hLen; ++j) {
            y[i + j] += x[i] * h[j];
        }
    }
    return y;
}

std::vector<double> Convolution::circular(const std::vector<double>& x, const std::vector<double>& h) {
    if (x.empty() || h.empty() || x.size() != h.size()) {
        throw std::invalid_argument("Vectors must be non-empty and of equal length.");
    }
    size_t N = x.size();
    std::vector<double> y(N, 0.0);
    for (size_t n = 0; n < N; ++n) {
        for (size_t m = 0; m < N; ++m) {
            size_t idx = (n >= m) ? (n - m) : (N + n - m);
            y[n] += x[m] * h[idx];
        }
    }
    return y;
}
