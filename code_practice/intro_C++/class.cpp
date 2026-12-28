#include <iostream>

class Student{
    private:
        int id;
        std::string name;
    public:
        Student(int ids, std::string name1):id(ids), name(name1){}
        int getID(){
            return id;
        }
        std::string getName(){
            return name;
        }
        void setID(int idd){
            id = idd;
        }
        void setName(std::string name1){
            name = name1;
        }
};

int main(){
    /* Student students[3];
    for (int i = 0; i < 3; i++){
        int id;
        std::string name;
        std::cout << "No. " << i + 1; << " Enter student id: ";
        std::cin >> id;
        std::cin.ignore();
        students[i].setID(id);
        std::cout << "Enter student name: ";
        std::getline(std::cin, name);
        students[i].setName(name);
    } */
    Student monkey(1234, "Zaw Win");
    Student amelia(123, "Thant Ti");
    Student test(1, "Gg");
    int id;
    std::string name;
    std::cout << "Enter student id: ";
    std::cin >> id;
    std::cin.ignore();
    test.setID(id);
    std::cout << "Enter student name: ";
    std::getline(std::cin, name);
    test.setName(name);
 
    Student students[3]{monkey, amelia, test};
    for (int i = 0; i < 3; i++){
        std::cout << "No. " << i+1 << "\n";
        std::cout << "ID: " << students[i].getID() << std::endl;
        std::cout << "Name: " << students[i].getName() << std::endl;
    }
    return 0;
}
