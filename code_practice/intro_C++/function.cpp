#include <iostream>

using namespace std;
// constants
const double PI{3.14159};

// function declarations
string input(string input);
void print_menu();
float area_circle(float radius);
float area_triangle(float base, float height);
float area_rectangle(float width, float length);
    
int main(){
    int choice{};
    float area{};
    do {
        print_menu();
        choice = stoi(input("Enter your choice"));
        switch(choice){
            case 1:
                float radius;
                radius = stof(input("Enter the radius of the circle"));
                area = area_circle(radius);
                printf("The area of the circle with the radius %.2f is %.2f.\n", radius, area);
                break;

            case 2:
                float base;
                base = stof(input("Enter the base of the triangle"));
                float height;
                height = stof(input("Enter the height of the triangle"));
                area = area_triangle(base, height);
                printf("The area of the triangle with the base of %.2f and the height of %.2f is %.2f.\n", base, height, area);
                break;

            case 3:
                float width;
                width = stof(input("Enter the width of the rectangle"));
                float length;
                length = stof(input("Enter the length of the rectangle"));
                area = area_rectangle(width, length);
                printf("The area of the rectangle is %.2f.\n", area);
                break;

           case 0:
                cout << "Exiting the program.\n";
                break;

           default:
                cout << "Invalid choice\n";
        }
    } while ( choice != 0 );
    return 0;
}

string input(string prompt){
    string result{};
    cout << prompt <<" ";
    getline(cin,result);
    return result;
}

void print_menu(){
    cout << "1. Circle\n2. Triangle\n3. Rectangle\n0. Exit\n";
}

float area_circle(float radius){
    return PI * radius * radius;
}

float area_triangle(float base, float height){
    return 0.5 * base * height;
}

float area_rectangle(float width, float length){
    return width * length;
}
