#ifndef SIGNAL_FILTER_HPP
#define SIGNAL_FILTER_HPP

#include <vector>

class SignalFilter {
public:
    static std::vector<double> firMovingAverage(const std::vector<double>& signal, size_t windowSize);
    static std::vector<double> iirLowPass(const std::vector<double>& signal, double alpha);
};

#endif
