#include <iostream> 
#include <string>

class Student {

private:
    int rollNo;
    float mark;
public:
    Student(int roll, float m) {
        rollNo = roll;
        mark = m;
    };
    void display(){
        std::cout << "Roll no " << rollNo << std::endl;
        std::cout << "Mark " << mark << std::endl;
    };
};

int main(){
    Student mgmg(69011999, 3.44);
    mgmg.display();
}
