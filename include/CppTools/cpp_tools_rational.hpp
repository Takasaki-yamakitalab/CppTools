#ifndef CPP_TOOLS_RATIONAL_HPP
#define CPP_TOOLS_RATIONAL_HPP

#include <cstdint>
#include "cpp_tools_math.hpp"
#include <iostream>

namespace cpp_tools {
class Rational {
   private:
    int64_t num;
    int64_t den;

   public:
    Rational();
    Rational(int64_t n, int64_t d);
    Rational(int64_t n);
    template <class T>
    Rational(const T& value) {
        diophantineApprox((double)value, num, den);
    }

    Rational operator+(const Rational& rhs) const;
    Rational operator-(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;
    Rational operator/(const Rational& rhs) const;
    bool operator==(const Rational& rhs) const;
    bool operator!=(const Rational& rhs) const;
    bool operator<(const Rational& rhs) const;
    bool operator>(const Rational& rhs) const;
    bool operator<=(const Rational& rhs) const;
    bool operator>=(const Rational& rhs) const;
    Rational& operator+=(const Rational& rhs);
    Rational& operator-=(const Rational& rhs);
    Rational& operator*=(const Rational& rhs);
    Rational& operator/=(const Rational& rhs);
    explicit operator double() const;

    template <class T>
    Rational operator+(const T& rhs) const {
        return *this + Rational(rhs);
    }
    template <class T>
    Rational operator-(const T& rhs) const {
        return *this - Rational(rhs);
    }
    template <class T>
    Rational operator*(const T& rhs) const {
        return *this * Rational(rhs);
    }
    template <class T>
    Rational operator/(const T& rhs) const {
        return *this / Rational(rhs);
    }
    Rational inverse();
    const int64_t& get_den() const;
    const int64_t& get_num() const;
    friend Rational reduce(const Rational& x);
    friend std::ostream& operator<<(std::ostream& os, const Rational& a);
};

template <class T>
Rational operator+(const T& lhs, const Rational& rhs) {
    return Rational(lhs) + rhs;
}
template <class T>
Rational operator-(const T& lhs, const Rational& rhs) {
    return Rational(lhs) - rhs;
}
template <class T>
Rational operator*(const T& lhs, const Rational& rhs) {
    return Rational(lhs) * rhs;
}
template <class T>
Rational operator/(const T& lhs, const Rational& rhs) {
    return Rational(lhs) / rhs;
}
}  // namespace cpp_tools

#endif
