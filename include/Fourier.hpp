#ifndef FOURIER_HPP
#define FOURIER_HPP

#include <vector>
#include <complex>

class Fourier {
private:
    static void radix2_fft(std::vector<std::complex<double>>& a);

public:
    static std::vector<std::complex<double>> dft(const std::vector<double>& signal);
    static std::vector<double> idft(const std::vector<std::complex<double>>& spectrum);
    static std::vector<std::complex<double>> fft(const std::vector<double>& signal);
    static std::vector<double> ifft(const std::vector<std::complex<double>>& spectrum);
};

#endif
