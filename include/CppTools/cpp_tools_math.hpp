#ifndef CPP_TOOLS_MATH_HPP
#define CPP_TOOLS_MATH_HPP

#include <cstdint>
#include <vector>

namespace cpp_tools {

int64_t gcd(int64_t a, int64_t b);
int64_t lcm(int64_t a, int64_t b);

// unsinged gcd
int64_t ugcd(int64_t a, int64_t b);

// unsigned lcm
int64_t ulcm(int64_t a, int64_t b);

std::vector<int64_t> continuedFraction(double x, size_t max_iter = 20);
void expandContFrac(const std::vector<int64_t>& cf, size_t index, int64_t& p, int64_t& q);
double diophantineApprox(double x, int64_t& p, int64_t& q);

}  // namespace cpp_tools

#endif
