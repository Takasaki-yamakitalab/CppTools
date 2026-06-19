#ifndef CPP_TOOLS_VECTOR_HPP
#define CPP_TOOLS_VECTOR_HPP

#include <vector>
namespace cpp_tools {

template <typename T>
std::vector<T> add(const std::vector<T>& a, const std::vector<T>& b);
template <typename T>
std::vector<T> sub(const std::vector<T>& a, const std::vector<T>& b);
template <typename T>
std::vector<T> mul(const std::vector<T>& a, const std::vector<T>& b);
template <typename T>
std::vector<T> div(const std::vector<T>& a, const std::vector<T>& b);

template <typename T>
T add(const T& a, const T& b);
template <typename T>
T sub(const T& a, const T& b);
template <typename T>
T mul(const T& a, const T& b);
template <typename T>
T div(const T& a, const T& b);

template <typename T>
T add(const T& a, const T& b) {
    return a + b;
}
template <typename T>
T sub(const T& a, const T& b) {
    return a - b;
}
template <typename T>
T mul(const T& a, const T& b) {
    return a * b;
}
template <typename T>
T div(const T& a, const T& b) {
    return a / b;
}

template <typename T>
std::vector<T> add(const std::vector<T>& a, const std::vector<T>& b) {
    if (a.size() != b.size()) return {};
    std::vector<T> ret;
    for (int i = 0; i < a.size(); i++) {
        ret.push_back(add<T>(a[i], b[i]));
    }
    return ret;
}

template <typename T>
std::vector<T> sub(const std::vector<T>& a, const std::vector<T>& b) {
    if (a.size() != b.size()) return {};
    std::vector<T> ret;
    for (int i = 0; i < a.size(); i++) {
        ret.push_back(sub<T>(a[i], b[i]));
    }
    return ret;
}

template <typename T>
std::vector<T> mul(const std::vector<T>& a, const std::vector<T>& b) {
    if (a.size() != b.size()) return {};
    std::vector<T> ret;
    for (int i = 0; i < a.size(); i++) {
        ret.push_back(mul<T>(a[i], b[i]));
    }
    return ret;
}

template <typename T>
std::vector<T> div(const std::vector<T>& a, const std::vector<T>& b) {
    if (a.size() != b.size()) return {};
    std::vector<T> ret;
    for (int i = 0; i < a.size(); i++) {
        ret.push_back(div<T>(a[i], b[i]));
    }
    return ret;
}
}  // namespace cpp_tools

#endif
