#include <CppTools/cpp_tools.hpp>
#include <iostream>
#include "CppTools/cpp_tools_math.hpp"

int main(void) {
    double x = std::sqrt(2);
    std::vector<int64_t> sqrt2;
    sqrt2 = cpp_tools::continuedFraction(x);
    std::cout << "sqrt(2): [";
    for (auto& t : sqrt2) std::cout << t << ", ";
    std::cout << "]" << std::endl;
    int64_t p, q;
    double err = cpp_tools::diophantineApprox(x, p, q);
    std::cout << x << " == " << p << " / " << q << std::endl;
    std::cout << "error: " << err << std::endl;
    return 0;
}
