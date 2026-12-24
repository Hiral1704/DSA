
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Class Template
template <class T>
class MemoryCalculate
{
private:
    T id;
    string name;

public:
    // Constructor
    MemoryCalculate(T i, string n)
    {
        id = i;
        name = n;
    }

    // Display Student Details
    void display()
    {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
    }

    // Getter for ID
    T getId()
    {
        return id;
    }
};

int main()
{
    vector<MemoryCalculate<int>> students;

    int choice;
    int id;
    string name;
    bool found;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Remove Student by ID" << endl;
        cout << "4. Search Student by ID" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter Student Name: ";
            cin >> ws;
            getline(cin, name);

            students.push_back(MemoryCalculate<int>(id, name));

            cout << "Student Added Successfully!" << endl;
            break;

        case 2:
            if (students.empty())
            {
                cout << "No Students Found!" << endl;
            }
            else
            {
                cout << "\n--- Student List ---" << endl;

                for (int i = 0; i < students.size(); i++)
                {
                    cout << "\nStudent " << i + 1 << endl;
                    students[i].display();
                }
            }
            break;

        case 3:
            cout << "Enter Student ID to Remove: ";
            cin >> id;

            found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].getId() == id)
                {
                    students.erase(students.begin() + i);
                    found = true;
                    cout << "Student Removed Successfully!" << endl;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student ID Not Found!" << endl;
            }
            break;

        case 4:
            cout << "Enter Student ID to Search: ";
            cin >> id;

            found = false;

            for (int i = 0; i < students.size(); i++)
            {
                if (students[i].getId() == id)
                {
                    cout << "\nStudent Found!" << endl;
                    students[i].display();
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student ID Not Found!" << endl;
            }
            break;

        case 5:
            cout << "Thank You!" << endl;
            break;

        default:
            cout << "Invalid Choice! Please Try Again." << endl;
        }

    } while (choice != 5);

    return 0;
}
