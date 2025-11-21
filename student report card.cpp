#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    string name;
    int roll;
    int marks[3];
    int total;
    char grade;

    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        total = 0;

        cout << "Enter marks for 3 subjects:\n";
        for (int i = 0; i < 3; i++) {
            cout << "Subject " << i+1 << ": ";
            cin >> marks[i];
            total += marks[i];
        }

        float avg = total / 3.0;
        if (avg >= 90) grade = 'A';
        else if (avg >= 75) grade = 'B';
        else if (avg >= 50) grade = 'C';
        else grade = 'F';
    }

    void display() {
        cout << "\nName: " << name;
        cout << "\nRoll: " << roll;
        cout << "\nTotal: " << total;
        cout << "\nGrade: " << grade << "\n";
    }

    void saveToFile() {
        ofstream file("student.txt");
        file << name << " " << roll << " ";
        for (int i = 0; i < 3; i++) {
            file << marks[i] << " ";
        }
        file.close();
    }

    void readFromFile() {
        ifstream file("student.txt");
        if (file) {
            file >> name >> roll;
            total = 0;
            for (int i = 0; i < 3; i++) {
                file >> marks[i];
                total += marks[i];
            }
            float avg = total / 3.0;
            if (avg >= 90) grade = 'A';
            else if (avg >= 75) grade = 'B';
            else if (avg >= 50) grade = 'C';
            else grade = 'F';
        } else {
            cout << "File not found.\n";
        }
        file.close();
    }
};

int main() {
    Student s;
    int choice;

    cout << "1. Add Student\n2. Show Student\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        s.input();
        s.saveToFile();
        cout << "Student saved.\n";
    } else if (choice == 2) {
        s.readFromFile();
        s.display();
    } else {
        cout << "Invalid choice.\n";
    }

    return 0;
}