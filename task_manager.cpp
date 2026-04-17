#include <iostream>
#include <vector>
#include <string>

using namespace std;

void showTasks(const vector<string> &tasks) {
    if (tasks.empty()) {
        cout << "Your list is empty." << endl;
        return;
    }
    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i] << endl;
    }
}

int main() {
    vector<string> tasks;
    int choice;

    while (true) {
        cout << "\n1. Add Task 2. Delete 3. View 4. Exit: ";
        cin >> choice;

        if (choice == 1) {
            string t;
            cout << "Task: "; cin.ignore(); getline(cin, t);
            tasks.push_back(t);
        } else if (choice == 2) {
            showTasks(tasks);
            if (!tasks.empty()) {
                int num;
                cout << "Delete #"; cin >> num;
                if (num > 0 && num <= tasks.size()) {
                    tasks.erase(tasks.begin() + (num - 1));
                }
            }
        } else if (choice == 3) {
            showTasks(tasks);
        } else if (choice == 4) break;
    }
    return 0;
}