#include <iostream>
using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "ID: " << id << " | Name: " << name << " | Marks: " << marks << endl;
    }
};

int main() {
    Student s[100];
    int count = 0;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            s[count].input();
            count++;
            cout << "Student Added!\n";
            break;

        case 2:
            for (int i = 0; i < count; i++) {
                s[i].display();
            }
            break;

        case 3: {
            int id, found = 0;
            cout << "Enter ID to search: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (s[i].id == id) {
                    s[i].display();
                    found = 1;
                }
            }

            if (found == 0) {
                cout << "Student Not Found!\n";
            }
            break;
        }

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
