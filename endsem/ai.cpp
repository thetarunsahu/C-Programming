#include<iostream>
using namespace std;

// Base Class
class Company {
protected:
    int companyID;
    string companyName;

    static int totalCompanies;

public:
    // Constructor
    Company(int id, string name) {
        companyID = id;
        companyName = name;
        totalCompanies++;
    }

    void displayCompany() {
        cout << "Company ID: " << companyID << endl;
        cout << "Company Name: " << companyName << endl;
    }

    static void showCompanies() {
        cout << "Total Companies: " << totalCompanies << endl;
    }

    // Destructor
    ~Company() {
        cout << "Company closed: " << companyName << endl;
    }
};

int Company::totalCompanies = 0;

// Derived Class 1
class Employee : public Company {
protected:
    int employeeID;
    double salary;

public:
    // Constructor chaining
    Employee(int id, string name, int empID, double sal)
    : Company(id, name) {
        employeeID = empID;
        salary = sal;
    }

    void displayEmployee() {
        displayCompany();
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Derived Class 2 (Multilevel)
class Manager : public Employee {
private:
    string department;
    double bonus;

public:
    // Constructor chaining
    Manager(int id, string name, int empID, double sal,
            string dept, double bon)
    : Employee(id, name, empID, sal) {
        department = dept;
        bonus = bon;
    }

    void displayManager() {
        displayEmployee();
        cout << "Department: " << department << endl;
        cout << "Bonus: " << bonus << endl;
    }

    // Operator Overloading (+)
    Manager operator+(Manager m) {
        Manager temp = *this;
        temp.bonus = this->bonus + m.bonus;
        return temp;
    }

    // Friend Function
    friend void calculateTotalSalary(Manager&);

    double getSalary() {
        return salary;
    }

    double getBonus() {
        return bonus;
    }
};

// Friend Function Definition
void calculateTotalSalary(Manager &m) {
    cout << "Total Salary (Salary + Bonus): "
         << m.salary + m.bonus << endl;
}

int main() {

    try {
        // Create objects
        Manager m1(1, "Google", 101, 50000, "IT", 10000);
        Manager m2(2, "Microsoft", 102, 60000, "HR", 15000);

        // Exception Handling
        if (m1.getSalary() < 0) {
            throw "Salary cannot be negative!";
        }

        cout << "\n--- Manager 1 ---\n";
        m1.displayManager();

        cout << "\n--- Manager 2 ---\n";
        m2.displayManager();

        // Operator Overloading
        Manager m3 = m1 + m2;
        cout << "\n--- After Adding Bonus ---\n";
        m3.displayManager();

        // Friend Function
        cout << "\n--- Total Salary ---\n";
        calculateTotalSalary(m1);

        // Static Function
        Company::showCompanies();
    }

    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    return 0;
}