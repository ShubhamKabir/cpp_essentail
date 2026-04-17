#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Student {
public:
    int id;
    string name;
    Student(int i, string n) : id(i), name(n) {}
};

// Search function using a simple loop
void findStudent(const vector<Student> &db) {
    int target;
    cout << "Enter ID to search: "; cin >> target;
    
    for (int i = 0; i < db.size(); i++) {
        if (db[i].id == target) {
            cout << "Result: " << db[i].name << endl;
            return;
        }
    }
    cout << "ID not found." << endl;
}

int main() {
    vector<Student> db;
    int choice;

    while (true) {
        cout << "\n1. Add 2. View All 3. Search 4. Exit: ";
        cin >> choice;

        if (choice == 1) {
            int id; string name;
            cout << "ID: "; cin >> id;
            cout << "Name: "; cin.ignore(); getline(cin, name);
            db.push_back(Student(id, name));
        } else if (choice == 2) {
            for (const auto &s : db) cout << s.id << " | " << s.name << endl;
        } else if (choice == 3) {
            findStudent(db);
        } else if (choice == 4) break;
    }
    return 0;
}