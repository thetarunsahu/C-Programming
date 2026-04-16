// Question 1 (Hospital – Patient System)

#include <iostream>
using namespace std;

class Hospital {
protected:
    int hospitalID;
    string hospitalName;
    string location;
    int beds;

    static int hospitalCount;

public:

    // Parameterized constructor
    Hospital(int id, string name, string loc, int b) {
        hospitalID = id;
        hospitalName = name;
        location = loc;
        beds = b;
        hospitalCount++;
    }

    // Function to display hospital details
    void displayHospital() {
        cout << "\nHospital ID: " << hospitalID << endl;
        cout << "Hospital Name: " << hospitalName << endl;
        cout << "Location: " << location << endl;
        cout << "Beds: " << beds << endl;
    }

    // Static function
    static void showHospitals() {
        cout << "\nTotal Hospitals Registered: " << hospitalCount << endl;
    }

    // Operator overloading to add beds
    Hospital operator+(int extraBeds) {
        beds = beds + extraBeds;
        return *this;
    }

    // Destructor
    ~Hospital() {
        cout << "\nHospital record removed: " << hospitalName << endl;
    }
};

int Hospital::hospitalCount = 0;


// Derived Class
class Patient : public Hospital {

private:
    int patientID;
    string disease;
    string admissionDate;
    string doctorAssigned;

public:

    // Constructor
    Patient(int hid, string hname, string loc, int beds,
            int pid, string dis, string adate, string doctor)
        : Hospital(hid, hname, loc, beds) {

        patientID = pid;
        disease = dis;
        admissionDate = adate;
        doctorAssigned = doctor;
    }

    // Function to display patient details
    void displayPatient() {
        cout << "\nPatient ID: " << patientID << endl;
        cout << "Disease: " << disease << endl;
        cout << "Admission Date: " << admissionDate << endl;
        cout << "Doctor Assigned: " << doctorAssigned << endl;

        // display hospital info
        displayHospital();
    }

    // Method specific to derived class
    void dischargePatient() {
        cout << "\nPatient " << patientID << " discharged successfully." << endl;
    }
};


// Main Function
int main() {

    Patient p1(101, "City Hospital", "Pune", 50,
               501, "Fever", "10-Mar-2026", "Dr. Sharma");

    // Operator overloading
    p1 + 10;

    // Display details
    p1.displayPatient();

    // Derived class function
    p1.dischargePatient();

    // Static function
    Hospital::showHospitals();

    return 0;
}