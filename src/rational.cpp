#include "CppTools/cpp_tools_rational.hpp"
#include "CppTools/cpp_tools_math.hpp"

namespace cpp_tools {

Rational::Rational() : num(0), den(1) {}
Rational::Rational(int64_t n, int64_t d) {
    int64_t g = ugcd(n, d);
    if (d < 0) {
        n *= -1;
        d *= -1;
    }
    this->num = n / g;
    this->den = d / g;
}
Rational::Rational(int64_t n) : num(n), den(1) {}

Rational Rational::operator+(const Rational& rhs) const {
    int64_t d = ulcm(den, rhs.den);
    int64_t n = num * d / den + rhs.num * d / rhs.den;
    return Rational(n, d);
}
Rational Rational::operator-(const Rational& rhs) const {
    int64_t d = ulcm(den, rhs.den);
    int64_t n = num * d / den - rhs.num * d / rhs.den;
    return Rational(n, d);
}
Rational Rational::operator*(const Rational& rhs) const { return Rational(num * rhs.num, den * rhs.den); }
Rational Rational::operator/(const Rational& rhs) const { return Rational(num * rhs.den, den * rhs.num); }
bool Rational::operator==(const Rational& rhs) const {
    Rational a = reduce(*this);
    Rational b = reduce(rhs);
    return a.num == b.num && a.den == b.den;
}
bool Rational::operator!=(const Rational& rhs) const {
    Rational a = reduce(*this);
    Rational b = reduce(rhs);
    return a.num != b.num || a.den != b.den;
}
bool Rational::operator<(const Rational& rhs) const { return num * rhs.den < rhs.num * den; }
bool Rational::operator>(const Rational& rhs) const { return num * rhs.den > rhs.num * den; }
bool Rational::operator<=(const Rational& rhs) const { return num * rhs.den <= rhs.num * den; }
bool Rational::operator>=(const Rational& rhs) const { return num * rhs.den <= rhs.num * den; }
Rational& Rational::operator+=(const Rational& rhs) {
    *this = *this + rhs;
    return *this;
}
Rational& Rational::operator-=(const Rational& rhs) {
    *this = *this - rhs;
    return *this;
}
Rational& Rational::operator*=(const Rational& rhs) {
    *this = *this * rhs;
    return *this;
}
Rational& Rational::operator/=(const Rational& rhs) {
    *this = *this / rhs;
    return *this;
}
Rational::operator double() const { return (double)num / (double)den; }

const int64_t& Rational::get_den() const { return this->den; }
const int64_t& Rational::get_num() const { return this->num; }
Rational Rational::inverse() { return Rational(den, num); }
std::ostream& operator<<(std::ostream& os, const Rational& a) {
    if (a.den == 1) return os << a.num;
    if (a.num == 0 && a.den != 0) return os << a.num;
    return os << a.num << "/" << a.den;
}

Rational reduce(const Rational& x) {
    int64_t g = ugcd(x.num, x.den);
    return Rational(x.num / g, x.den / g);
}

}  // namespace cpp_tools
