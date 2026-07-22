#include "Fourier.hpp"
#include <cmath>
#include <stdexcept>

std::vector<std::complex<double>> Fourier::dft(const std::vector<double>& signal) {
    size_t N = signal.size();
    std::vector<std::complex<double>> spectrum(N, 0.0);
    const double pi2 = 2.0 * std::acos(-1.0);
    for (size_t k = 0; k < N; ++k) {
        std::complex<double> sum(0.0, 0.0);
        for (size_t n = 0; n < N; ++n) {
            double angle = (pi2 * k * n) / N;
            sum += signal[n] * std::complex<double>(std::cos(angle), -std::sin(angle));
        }
        spectrum[k] = sum;
    }
    return spectrum;
}

std::vector<double> Fourier::idft(const std::vector<std::complex<double>>& spectrum) {
    size_t N = spectrum.size();
    std::vector<double> signal(N, 0.0);
    const double pi2 = 2.0 * std::acos(-1.0);
    for (size_t n = 0; n < N; ++n) {
        std::complex<double> sum(0.0, 0.0);
        for (size_t k = 0; k < N; ++k) {
            double angle = (pi2 * k * n) / N;
            sum += spectrum[k] * std::complex<double>(std::cos(angle), std::sin(angle));
        }
        signal[n] = sum.real() / N;
    }
    return signal;
}

void Fourier::radix2_fft(std::vector<std::complex<double>>& a) {
    size_t n = a.size();
    if (n <= 1) return;

    std::vector<std::complex<double>> a0(n / 2), a1(n / 2);
    for (size_t i = 0; i < n / 2; ++i) {
        a0[i] = a[2 * i];
        a1[i] = a[2 * i + 1];
    }

    radix2_fft(a0);
    radix2_fft(a1);

    double angle = 2.0 * std::acos(-1.0) / n;
    std::complex<double> w(1.0, 0.0);
    std::complex<double> wn(std::cos(angle), -std::sin(angle));

    for (size_t i = 0; i < n / 2; ++i) {
        a[i] = a0[i] + w * a1[i];
        a[i + n / 2] = a0[i] - w * a1[i];
        w *= wn;
    }
}

std::vector<std::complex<double>> Fourier::fft(const std::vector<double>& signal) {
    size_t N = signal.size();
    if ((N & (N - 1)) != 0 || N == 0) {
        throw std::invalid_argument("Size must be a power of 2.");
    }
    std::vector<std::complex<double>> buffer(N);
    for (size_t i = 0; i < N; ++i) buffer[i] = signal[i];
    radix2_fft(buffer);
    return buffer;
}

std::vector<double> Fourier::ifft(const std::vector<std::complex<double>>& spectrum) {
    size_t N = spectrum.size();
    if ((N & (N - 1)) != 0 || N == 0) {
        throw std::invalid_argument("Size must be a power of 2.");
    }
    std::vector<std::complex<double>> buffer = spectrum;
    for (size_t i = 0; i < N; ++i) buffer[i] = std::conj(buffer[i]);
    radix2_fft(buffer);
    std::vector<double> signal(N);
    for (size_t i = 0; i < N; ++i) signal[i] = std::conj(buffer[i]).real() / N;
    return signal;
}
