#include <iostream>
using namespace std;

class Company {
private:
    int companyID;
    string companyName;
    string industry;

    static int companyCount;

public:
    Company(int id, string name, string ind) {
        companyID = id;
        companyName = name;
        industry = ind;
        companyCount++;
    }

    void displayCompany() {
        cout << "\nCompany ID: " << companyID << endl;
        cout << "Company Name: " << companyName << endl;
        cout << "Industry: " << industry << endl;
    }

    static void totalCompanies() {
        cout << "\nTotal companies registered: " << companyCount << endl;
    }

    friend void calculateStipend(Company&, int);

    ~Company() {
        cout << "\nCompany record archived: " << companyName << endl;
    }
};

int Company::companyCount = 0;

void calculateStipend(Company& c, int stipend) {
    cout << "\nCalculated Stipend: " << stipend << endl;
}

class Intern : public Company {
private:
    int internID;
    string collegeName;
    int internshipDuration;
    int stipend;

public:
    Intern(int id, string name, string ind) : Company(id, name, ind) {}

    void acceptIntern() {
        cout << "Enter Intern ID: ";
        cin >> internID;

        cout << "Enter College Name: ";
        cin >> collegeName;

        cout << "Enter Internship Duration: ";
        cin >> internshipDuration;

        cout << "Enter Stipend: ";
        cin >> stipend;
    }

    void displayIntern() {
        cout << "\nIntern ID: " << internID << endl;
        cout << "College Name: " << collegeName << endl;
        cout << "Internship Duration: " << internshipDuration << " months" << endl;
        cout << "Stipend: " << stipend << endl;

        displayCompany();
    }

    void assignMentor() {
        cout << "\nMentor assigned to the intern " << internID << endl;
    }
};

int main() {

    Company c1(101, "TechSoft", "Software");

    Intern i1(102, "TechSoft", "Software");

    i1.acceptIntern();
    i1.displayIntern();
    i1.assignMentor();

    calculateStipend(c1, 15000);

    Company::totalCompanies();

    return 0;
}