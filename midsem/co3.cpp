// Question 3 – Library–Magazine System

#include <iostream>
using namespace std;

class Library {
protected:
    int libraryID;
    string libraryName;
    string city;
    static int libraryCount;

public:

    // Parameterized constructor
    Library(int id, string name, string c) {
        libraryID = id;
        libraryName = name;i
        city = c;
        libraryCount++;
    }

    // Copy constructor
    Library(const Library &l) {
        libraryID = l.libraryID;
        libraryName = l.libraryName;
        city = l.city;
        libraryCount++;
    }

    // Display library details
    void displayLibrary() {
        cout << "\nLibrary ID: " << libraryID << endl;
        cout << "Library Name: " << libraryName << endl;
        cout << "City: " << city << endl;
    }

    // Static function
    static void showLibraries() {
        cout << "\nTotal Libraries: " << libraryCount << endl;
    }

    // Operator overloading (==)
    bool operator==(Library &l) {
        if(city == l.city)
            return true;
        else
            return false;
    }

    // Destructor
    ~Library() {
        cout << "\nLibrary record closed: " << libraryName << endl;
    }
};

int Library::libraryCount = 0;


// Derived Class
class Magazine : public Library {

private:
    string magazineTitle;
    int issueNumber;
    string publisher;
    int monthlyCirculation;

public:

    // Constructor
    Magazine(int id, string name, string c,
             string title, int issue, string pub, int circulation)
        : Library(id, name, c)
    {
        magazineTitle = title;
        issueNumber = issue;
        publisher = pub;
        monthlyCirculation = circulation;
    }

    // Display magazine details
    void displayMagazine() {
        cout << "\nMagazine Title: " << magazineTitle << endl;
        cout << "Issue Number: " << issueNumber << endl;
        cout << "Publisher: " << publisher << endl;
        cout << "Monthly Circulation: " << monthlyCirculation << endl;

        // Display library details
        displayLibrary();
    }

    // Derived class method
    void releaseNewIssue() {
        issueNumber++;
        cout << "\nNew Issue Released. Current Issue: " << issueNumber << endl;
    }
};


int main() {

    Magazine m1(101, "Central Library", "Pune",
                "Tech Monthly", 12, "ABC Publishers", 5000);

    Magazine m2(102, "City Library", "Pune",
                "Science Today", 5, "XYZ Publishers", 3000);

    m1.displayMagazine();

    m1.releaseNewIssue();

    // Compare libraries by city
    if(m1 == m2)
        cout << "\nBoth libraries are in the same city.";
    else
        cout << "\nLibraries are in different cities.";

    Library::showLibraries();

    return 0;
}