// Question 4 – School–Classroom System

#include <iostream>
using namespace std;

class School {
private:
    int schoolCode;
    string schoolName;
    string board;
    int numberOfStudents;

    static int schoolCount;

public:

    // Default constructor
    School() {
        schoolCode = 0;
        schoolName = "Unknown";
        board = "Unknown";
        numberOfStudents = 0;
        schoolCount++;
    }

    // Parameterized constructor
    School(int code, string name, string b, int students) {
        schoolCode = code;
        schoolName = name;
        board = b;
        numberOfStudents = students;
        schoolCount++;
    }

    // Display school details
    void displaySchool() {
        cout << "\nSchool Code: " << schoolCode << endl;
        cout << "School Name: " << schoolName << endl;
        cout << "Board: " << board << endl;
        cout << "Number of Students: " << numberOfStudents << endl;
    }

    // Static function
    static void showSchools() {
        cout << "\nTotal Schools Registered: " << schoolCount << endl;
    }

    // Friend function declaration
    friend void compareStudents(School&, School&);

    // Destructor
    ~School() {
        cout << "\nSchool record deleted: " << schoolName << endl;
    }
};

int School::schoolCount = 0;


// Friend function
void compareStudents(School &s1, School &s2) {

    if(s1.numberOfStudents > s2.numberOfStudents)
        cout << "\n" << s1.schoolName << " has more students.";
    else if(s1.numberOfStudents < s2.numberOfStudents)
        cout << "\n" << s2.schoolName << " has more students.";
    else
        cout << "\nBoth schools have equal number of students.";
}


// Derived class
class Classroom : public School {

private:
    int classNumber;
    string section;
    int studentStrength;
    string classTeacher;

public:

    // Function to accept classroom details
    void acceptClassroom() {
        cout << "\nEnter Class Number: ";
        cin >> classNumber;

        cout << "Enter Section: ";
        cin >> section;

        cout << "Enter Student Strength: ";
        cin >> studentStrength;

        cout << "Enter Class Teacher: ";
        cin >> classTeacher;
    }

    // Display classroom details
    void displayClassroom() {
        cout << "\nClass Number: " << classNumber << endl;
        cout << "Section: " << section << endl;
        cout << "Student Strength: " << studentStrength << endl;
        cout << "Class Teacher: " << classTeacher << endl;

        // Base class details
        displaySchool();
    }

    // Derived class specific method
    void conductExam() {
        cout << "\nExam conducted for class " << classNumber << endl;
    }
};


int main() {

    School s1(101, "Green Valley School", "CBSE", 500);
    School s2(102, "Sunrise School", "ICSE", 450);

    Classroom c1;
    c1.acceptClassroom();
    c1.displayClassroom();
    c1.conductExam();

    compareStudents(s1, s2);

    School::showSchools();

    return 0;
}