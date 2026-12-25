#include <iostream>


int main() {
    float a{5.0};
    float b {2.0};
    int x{5};
    int y{2};

    std::cout << a/b << "   " <<  static_cast<float>(x) /static_cast<float>( y) << std::endl;
}
