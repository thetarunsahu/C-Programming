// Question – Company – Employee – Manager System

// Design a C++ program to demonstrate multilevel inheritance using three classes: Company (base class), Employee (derived class), and Manager (derived from Employee).

// CO1 (4 Marks): Base Class – Company

// Create a class Company with the following specifications:

// Protected data members: companyID, companyName
// A static data member totalCompanies
// Member functions:
// setCompany() to accept company details
// displayCompany() to display company details
// A static member function showCompanies() to display total number of companies
// Implement a parameterized constructor to initialize data members
// Implement a destructor that displays the message:
// "Company closed: <companyName>"
// CO2 (4 Marks): Derived Class – Employee

// Create a class Employee derived publicly from Company with the following:

// Data members: employeeID, salary
// Member functions:
// setEmployee()
// displayEmployee()
// Use constructor chaining to initialize base class and derived class members
// CO3 (4 Marks): Derived Class – Manager

// Create a class Manager derived publicly from Employee with:

// Data members: department, bonus
// Member functions:
// setManager()
// displayManager()
// CO4 (4 Marks): Operator Overloading

// Overload the + operator to add the bonus of two Manager objects.

// CO5 (4 Marks): Friend Function

// Declare and define a friend function:

// calculateTotalSalary(Manager&)

// This function should calculate and display the total salary of a manager (salary + bonus).

// CO6 (2 Marks): Static Function

// Display the total number of companies using the static member function.

// CO7 (2 Marks): Exception Handling

// Use a try-catch block to handle the case where salary is less than zero and throw an appropriate error message.

#include<iostream>
using namespace std;
class Company{
    protected:
    int companyID;
    string companyName;

    static int totalCompanies;

    public:
    void setCompany(){
        cout<<"Company ID:"<<endl;
        cout<<"Comapny Name:"<<endl;
    }
    void displayCompany(){
        cout<<"Comapny ID: "<<companyID<<endl;
        cout<<"Company Name: "<<companyName<<endl;
    }
    static void showCompanies(){
        cout<<"Total Number of comapnies: "<<totalCompanies<<endl;
    }
    Company(int companyID, string companyName){
        this->companyID = companyID;
        this->companyName = companyName;

        totalCompanies++;
    }
    ~Company(){
        cout<<"Company closed: "<<companyName<<endl;
    }
};

int Company::totalCompanies = 0;

class Employee : public Company {
    public:
    int employeeID;
    int salary;

    void setEmployee(){
        cout<<"Employee ID: "<<endl;
        cout<<"Employee Salary: "<<endl;
    }
    void displayEmployee(){
        cout<<"Employee ID: "<<employeeID<<endl;
        cout<<"Employee Salary: "<<salary<<endl;

        displayCompany();
    }

    Employee(int companyID, string companyName,
            int employeeID, int salary)
    :Company(companyID, companyName){
        this->employeeID = employeeID;
        this->salary = salary;
    }
};

class Manager : public Employee {
    public:
    string department;
    int bonus;

    void setManager(){
        cout<<"Department: "<<endl;
        cout<<"Bonus: "<<endl;
    }
    void displayManager(){
        cout<<"Department: "<<department<<endl;
        cout<<"Bonus: "<<bonus<<endl;

        displayEmployee();
    }
    Manager(int companyID, string companyName,
            int employeeID, int salary,
            string department, int bonus)
    :Employee(companyID, companyName, employeeID, salary){
        this->department = department;
        this->bonus = bonus;
    }
    // Operator Overloading (+)
    Manager operator+(Manager m) {
        Manager temp = *this;
        temp.bonus = this->bonus + m.bonus;
        return temp;
    }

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