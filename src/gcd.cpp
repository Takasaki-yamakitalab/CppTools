#include <cstdint>

namespace cpp_tools {

int64_t gcd(int64_t a, int64_t b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
int64_t lcm(int64_t a, int64_t b) { return a * b / gcd(a, b); }
int64_t ugcd(int64_t a, int64_t b) {
    int64_t ret = gcd(b, a % b);
    if (ret < 0) ret *= -1;
    return ret;
}
int64_t ulcm(int64_t a, int64_t b) {
    int64_t ret = lcm(b, a % b);
    if (ret < 0) ret *= -1;
    return ret;
}

}  // namespace cpp_tools
