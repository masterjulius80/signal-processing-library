# C++ Signal Processing Library

![C++20](https://shields.io)
![License](https://shields.io)
![Build](https://shields.io)
![Platform](https://shields.io)

```text
┌────────────────────────────────────────────┐
│       C++ Signal Processing Library        │
│     Modern C++ • C++20 • From Scratch      │
└────────────────────────────────────────────┘
```

A modern C++ digital signal processing (DSP) library implemented from scratch.

The library provides reusable components and numerical algorithms for discrete time-domain and frequency-domain transformations, signal convolutions, and digital filter structures. It is intended for educational purposes and technical engineering applications such as telecommunications, audio processing, embedded instrumentation, and biomedical hardware signals.

---

# 🎯 Design Goals

This project was created to:

- Learn Modern C++ through practical implementations.
- Implement classical signal processing algorithms from scratch.
- Apply software engineering best practices.
- Build reusable engineering software components for digital signal hardware.
- Bridge discrete mathematical frequency theory and deterministic software development.

---

# 🛠️ Design Principles

The implementation follows modern C++ design practices.

- RAII (Resource Acquisition Is Initialization)
- Rule of Five
- Const Correctness
- Move Semantics
- Exception Safety
- Separation of Interface and Implementation
- Single Responsibility Principle
- Modern STL Usage

---

# 📂 Project Structure

```text
signal-processing-library/
│
├── include/          # Header files (.hpp) defining types and API signatures
│   ├── Fourier.hpp
│   ├── Convolution.hpp
│   └── SignalFilter.hpp
│
├── src/              # Source files (.cpp) hosting mathematical signal engines
│   ├── Fourier.cpp
│   ├── Convolution.cpp
│   └── SignalFilter.cpp
│
├── examples/         # Sample applications demonstrating filter and spectral convergence
│   ├── fourier_example.cpp
│   ├── convolution_example.cpp
│   └── filter_example.cpp
│
├── tests/            # Unit testing suites
├── docs/             # Technical reference, signal matrices, and frequency derivations
├── benchmarks/       # Execution runtime and floating-point speed evaluation
├── CMakeLists.txt    # Build system configuration file
├── LICENSE           # MIT License agreement
└── .gitignore        # Local executable binary filter (*.exe)
```

---

# 📦 Features

## Frequency Domain Analysis
- **Discrete Fourier Transform (DFT)**: Direct time-to-frequency conversions [O(N²)].
- **Inverse Discrete Fourier Transform (IDFT)**: Reconstruction of discrete time series signals.
- **Fast Fourier Transform (FFT)**: High-speed Decimation-in-Time Radix-2 spectral processor [\(O(N \log N)\)].
- **Inverse Fast Fourier Transform (IFFT)**: High-speed inverse reconstruction processing layout.

## Time Domain Operations
- **Linear Convolution**: System impulse response combinatorics engine [\(O(N \times M)\)].
- **Circular Convolution**: Periodic signal convolution mechanics.

## Digital Filters
- **FIR Moving Average**: Finite Impulse Response sliding-window smoothing architecture.
- **IIR Exponential Low-Pass**: Infinite Impulse Response recursive first-order noise attenuation.

---

# 📊 Algorithmic Complexity

| Module / Operation | Time Complexity | Space Complexity |
| :--- | :--- | :--- |
| **DFT Algorithm** | O(N²) | O(N) |
| **IDFT Algorithm** | O(N²) | O(N) |
| **FFT Radix-2** | \(O(N \log N)\) | O(N) recursion stack |
| **IFFT Radix-2** | \(O(N \log N)\) | O(N) recursion stack |
| **Linear Convolution** | \(O(N \times M)\) | O(N + M) |
| **Circular Convolution** | O(N²) | O(N) |
| **FIR Moving Average** | \(O(N \times W)\) | O(N) |
| **IIR Exponential Filter**| O(N) | O(1) in-place |

---

# 💻 Code Examples

## Fast Fourier Transform Spectral Run
```cpp
#include "Fourier.hpp"
#include <iostream>
#include <vector>

int main() {
    const std::vector<double> signal = {1.0, 2.0, 1.0, 0.0, -1.0, -2.0, -1.0, 0.0};
    const auto spectrum = Fourier::fft(signal);
    
    std::cout << "Frequency Bin 1: " << spectrum[1].real() << "\n";
    return 0;
}
```

---

# 🎥 Live Terminal Demonstrations

### Discrete Spectrum Harmonics Pipeline
```text
  Time Series Data ──> FFT Engine (Radix-2) ──> Complex Matrix ──> Signal Windowing ──> Clean Output
```

<!-- Replace the links below with your custom recording path when ready -->
![FFT Engine Demo](assets/fft_demo.gif)
![Filter Demo](assets/filter_demo.gif)

---

# 📄 Documentation

The `docs` directory contains detailed engineering logs covering:
- Complex exponential twiddle factor alignments.
- Decimation-in-time radix butterfly node trees proofs.
- Windowing spectral leakage bounds and attenuation limits.

---

# 🛠️ Building

## Requirements
- C++20 compatible compiler (GCC 11+, Clang 13+, MSVC 2022+)
- CMake 3.20+

## Build Sequence
```bash
cmake -B build
cmake --build build
```

---

## 🖥️ Supported Compilers

- GCC 11+
- Clang 13+
- MSVC 2022+

---

## 🚧 Project Status

This project is under active development. The public API may change until version 1.0.

---

## 🗺️ Roadmap & Future Work

### Transforms & Analysis
- Short-Time Fourier Transform (STFT) for spectrogram calculations.
- Discrete Wavelet Transform (DWT) multi-resolution decompositions.

### Signal Windows
- Hamming, Hann, and Blackman spectral windowing algorithms.

### Advanced Operations
- Autocorrelation and Cross-correlation signal pattern identifiers.
- High-order Butterworth and Chebyshev filter IIR coefficient synthesis.
- Performance and precision benchmarking scripts.

---

## 📕 References

- Alan V. Oppenheim — *Discrete-Time Signal Processing*
- John G. Proakis — *Digital Signal Processing*
- Steven W. Smith — *The Scientist and Engineer's Guide to Digital Signal Processing*

---

## 📝 License

Released under the MIT License. See `LICENSE` for details.
