// Question 2 – Company–Intern System

#include <iostream>
using namespace std;

class Company {
private:
    int companyID;
    string companyName;
    string industry;

    static int companyCount;

public:

    // Default constructor
    Company() {
        companyID = 0;
        companyName = "Unknown";
        industry = "Unknown";
        companyCount++;
    }

    // Parameterized constructor
    Company(int id, string name, string ind) {
        companyID = id;
        companyName = name;
        industry = ind;
        companyCount++;
    }

    // Function to display company details
    void displayCompany() {
        cout << "\nCompany ID: " << companyID << endl;
        cout << "Company Name: " << companyName << endl;
        cout << "Industry: " << industry << endl;
    }

    // Static function
    static void totalCompanies() {
        cout << "\nTotal Companies Registered: " << companyCount << endl;
    }

    // Friend function declaration
    friend void calculateStipend(Company&, int);

    // Destructor
    ~Company() {
        cout << "\nCompany record archived: " << companyName << endl;
    }
};

int Company::companyCount = 0;


// Friend function definition
void calculateStipend(Company& c, int stipend) {
    cout << "\nCalculated stipend for intern: " << stipend << endl;
}


// Derived class
class Intern : public Company {

private:
    int internID;
    string collegeName;
    int internshipDuration;
    int stipend;

public:

    // Function to accept intern details
    void acceptIntern() {
        cout << "\nEnter Intern ID: ";
        cin >> internID;

        cout << "Enter College Name: ";
        cin >> collegeName;

        cout << "Enter Internship Duration (months): ";
        cin >> internshipDuration;

        cout << "Enter Stipend: ";
        cin >> stipend;
    }

    // Function to display intern details
    void displayIntern() {
        cout << "\nIntern ID: " << internID << endl;
        cout << "College Name: " << collegeName << endl;
        cout << "Internship Duration: " << internshipDuration << " months" << endl;
        cout << "Stipend: " << stipend << endl;

        // Display base class details
        displayCompany();
    }

    // Derived class specific method
    void assignMentor() {
        cout << "\nMentor assigned to intern " << internID << endl;
    }
};


int main() {

    Company c1(101, "TechSoft", "Software");

    Intern i1;
    i1.acceptIntern();
    i1.displayIntern();
    i1.assignMentor();

    calculateStipend(c1, 15000);

    Company::totalCompanies();

    return 0;
}