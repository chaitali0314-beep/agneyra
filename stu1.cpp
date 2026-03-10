#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

struct Student {
    int rollNo;
    string name;
    int marks;
};

vector<Student> students;

// Add Student
void addStudent() {
    Student s;
    cout << "\033[32mEnter Roll No: \033[0m";
    cin >> s.rollNo;

    cout << "\033[32mEnter Name: \033[0m";
    cin.ignore();
    getline(cin, s.name);

    cout << "\033[32mEnter Marks: \033[0m";
    cin >> s.marks;

    students.push_back(s);
    cout << "\033[32mStudent added successfully!\033[0m\n";
}

// Display Students
void displayStudents() {
    if (students.empty()) {
        cout << "\033[31mNo records found.\033[0m\n";
        return;
    }

    cout << "\033[36m\n--- Student List ---\033[0m\n";

    for (const auto &s : students) {
        cout << "Roll No: " << s.rollNo
             << ", Name: " << s.name
             << ", Marks: " << s.marks << endl;
    }
}

// Search Student
void searchStudent() {
    int roll;
    cout << "\033[33mEnter Roll No to search: \033[0m";
    cin >> roll;

    for (const auto &s : students) {
        if (s.rollNo == roll) {
            cout << "\033[32mFound: "
                 << s.name << " - Marks: " << s.marks << "\033[0m\n";
            return;
        }
    }

    cout << "\033[31mStudent not found.\033[0m\n";
}

// Update Student
void updateStudent() {
    int roll;
    cout << "\033[35mEnter Roll No to update: \033[0m";
    cin >> roll;

    for (auto &s : students) {
        if (s.rollNo == roll) {
            cout << "\033[35mEnter new name: \033[0m";
            cin.ignore();
            getline(cin, s.name);

            cout << "\033[35mEnter new marks: \033[0m";
            cin >> s.marks;

            cout << "\033[32mUpdated successfully!\033[0m\n";
            return;
        }
    }

    cout << "\033[31mStudent not found.\033[0m\n";
}

// Delete Student
void deleteStudent() {
    int roll;
    cout << "\033[34mEnter Roll No to delete: \033[0m";
    cin >> roll;

    auto it = remove_if(students.begin(), students.end(),
                        [roll](Student s) { return s.rollNo == roll; });

    if (it != students.end()) {
        students.erase(it, students.end());
        cout << "\033[32mDeleted successfully!\033[0m\n";
    } else {
        cout << "\033[31mStudent not found.\033[0m\n";
    }
}

// Sort Students
void sortStudents() {
    sort(students.begin(), students.end(),
         [](Student a, Student b) {
             return a.marks > b.marks;
         });

    cout << "\033[36mStudents sorted by marks (Highest to Lowest).\033[0m\n";
}

int main() {
    int choice;

    do {
        cout << "\033[36m";
        cout << "\n==============================\n";
        cout << "      STUDENT RECORD SYSTEM   \n";
        cout << "==============================\n";
        cout << "\033[0m";

        cout << "\033[32m1. Add Student\033[0m\n";
        cout << "\033[33m2. Display Students\033[0m\n";
        cout << "\033[35m3. Search Student\033[0m\n";
        cout << "\033[34m4. Update Student\033[0m\n";
        cout << "\033[36m5. Delete Student\033[0m\n";
        cout << "\033[32m6. Sort by Marks\033[0m\n";
        cout << "\033[31m7. Exit\033[0m\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: sortStudents(); break;

            case 7:
                cout << "\033[32m\n=================================\n";
                cout << " Thank You For Using This System \n";
                cout << "=================================\033[0m\n";
                break;

            default:
                cout << "\033[31mInvalid choice!\033[0m\n";
        }

    } while (choice != 7);

    return 0;
}