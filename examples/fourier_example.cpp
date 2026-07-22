#include "Fourier.hpp"
#include <iostream>
#include <vector>
#include <cmath>

int main() {
    std::cout << "--- Testing C++ Signal Processing Library (FFT Engine) ---\n\n";

    std::vector<double> signal = {1.0, 2.0, 1.0, 0.0, -1.0, -2.0, -1.0, 0.0};

    std::cout << "Original 8-Point Signal:\n ";
    for (double val : signal) std::cout << val << " ";
    std::cout << "\n\n";

    auto fftSpectrum = Fourier::fft(signal);

    std::cout << "FFT Spectrum (Frequency Domain):\n";
    for (size_t i = 0; i < fftSpectrum.size(); ++i) {
        std::cout << "  Bin " << i << ": " << fftSpectrum[i].real() << " + " << fftSpectrum[i].imag() << "i\n";
    }
    std::cout << "\n";

    auto reconstructed = Fourier::ifft(fftSpectrum);

    std::cout << "Reconstructed Signal via IFFT:\n ";
    for (double val : reconstructed) std::cout << std::round(val) << " ";
    std::cout << "\n";

    return 0;
}
