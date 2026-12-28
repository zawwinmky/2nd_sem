#include <iostream>

using namespace std;
const int MAX_STUDENTS{10};
void print_data(const int ids[], int no);

int main(){
    int student_id[MAX_STUDENTS]{};
    int no_of_students{};

    do {    
        cout << "Enter the no of students: ";
        cin >> no_of_students;
    } while ( no_of_students < 1 || no_of_students > MAX_STUDENTS);

    for (int i=0; i < no_of_students; i++){
        cout << "No. " << i + 1 << " student id: ";
        cin >> student_id[i];
    }
    print_data(student_id, no_of_students);
}


void print_data(const int ids[], int no){

    for (int i = 0; i < no; i++){
        cout << i + 1 << ". " << ids[i] << "\n";
    }
}
