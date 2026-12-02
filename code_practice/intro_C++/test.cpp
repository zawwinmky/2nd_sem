#include <iostream>


int add(int a, int b=5);
void greet(std::string name="World");
int main() {
    greet();
    return 0;
}

void greet(std::string name) {
        std::cout << "Hello "<< name << "\n";
        std::cout << add(5) << std::endl;
}

int add(int a, int b) {
    return a + b;
}
