#ifndef CONVOLUTION_HPP
#define CONVOLUTION_HPP

#include <vector>

class Convolution {
public:
    static std::vector<double> linear(const std::vector<double>& x, const std::vector<double>& h);
    static std::vector<double> circular(const std::vector<double>& x, const std::vector<double>& h);
};

#endif
