#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int roll;
    string name;
    float marks;

    void input()
    {
        cout << "Enter Roll No: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "Roll: " << roll
             << " | Name: " << name
             << " | Marks: " << marks << endl;
    }
};

// ADD STUDENT
void addStudent()
{
    ofstream outFile("students.txt", ios::app);

    if (!outFile)
        throw "File Not Opened!";

    Student s;
    s.input();

    outFile << s.roll << " " << s.name << " " << s.marks << endl;

    cout << "Record Saved Successfully\n";

    outFile.close();
}

// VIEW STUDENTS
void viewStudents()
{
    ifstream file("students.txt");

    if (!file)
        throw "File not found!";

    Student s;

    cout << "\n--- All Students ---\n";

    while (file >> s.roll >> s.name >> s.marks)
    {
        s.display();
    }

    file.close();
}

// SEARCH STUDENT
void searchStudent()
{
    ifstream file("students.txt");

    if (!file)
        throw "File not found!";

    Student s;
    string search_name;
    bool found = false;

    cout << "Enter student name: ";
    cin >> search_name;

    while (file >> s.roll >> s.name >> s.marks)
    {
        if (search_name == s.name)
        {
            cout << "Student Found:\n";
            s.display();
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Student Not Found\n";

    file.close();
}

// MAIN
int main()
{
    int choice;

    while (true)
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try
        {
            switch (choice)
            {
            case 1:
                addStudent();
                break;

            case 2:
                viewStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
            }
        }
        catch (const char *msg)
        {
            cout << "Error: " << msg << endl;
        }
    }
}