#pragma once

#include <vector>
#include <concepts>
#include <type_traits>

template <typename T>
concept FloatLike = std::is_floating_point_v<T>;

template <FloatLike T>
struct SamplePoint {
    T x{};
    T y{};
    int cls{};

    SamplePoint(T xVal, T yVal, int label = 0)
        : x(xVal), y(yVal), cls(label) {}
};

template <FloatLike T>
class Matrix2D {
public:
    Matrix2D(size_t r, size_t c)
        : m_rows(r), m_cols(c), m_data(r * c, static_cast<T>(0)) {}

    T& at(size_t r, size_t c) {
        return m_data[r * m_cols + c];
    }

    const T& at(size_t r, size_t c) const {
        return m_data[r * m_cols + c];
    }

    size_t rows() const { return m_rows; }
    size_t cols() const { return m_cols; }

private:
    size_t m_rows{};
    size_t m_cols{};
    std::vector<T> m_data;
};

using SampleF = SamplePoint<float>;
using MatrixF = Matrix2D<float>;