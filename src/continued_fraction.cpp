#include <cstdint>
#include <cmath>
#include <vector>

#include "CppTools/cpp_tools_math.hpp"

namespace cpp_tools {

std::vector<int64_t> continuedFraction(double x, size_t max_iter) {
    std::vector<int64_t> tmp;
    for (size_t i = 0; i < max_iter; i++) {
        int64_t int_part = (int64_t)std::floor(x);
        tmp.push_back(int_part);
        x -= (double)int_part;
        if (std::abs(x) < 1e-12) break;
        x = 1.0 / x;
    }
    return tmp;
}

void expandContFrac(const std::vector<int64_t>& cf, size_t index, int64_t& p, int64_t& q) {
    if (cf.size() == 0) return;
    if (cf.size() == 1 || index == cf.size() - 1) {
        p = cf[0];
        q = 1;
        return;
    }
    int64_t n;
    int64_t d;
    expandContFrac(cf, index + 1, n, d);
    // a + 1 / (n / d) = (a * n + d) / n
    p = cf[index] * n + d;
    q = n;
    int64_t g = gcd(p, q);
    p /= g;
    q /= g;
}

double diophantineApprox(double x, int64_t& p, int64_t& q) {
    std::vector<int64_t> cf = continuedFraction(x);
    expandContFrac(cf, 0, p, q);
    return (double)p / (double)q - x;
}

}  // namespace cpp_tools
