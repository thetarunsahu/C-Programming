#include <iostream>
using namespace std;

class Hospital
{
protected:
    int hospitalID;
    string hospitalName;
    string location;
    int numberOfBeds;

    static int hospitalCount;

public:
    // Parameterized constructor
    Hospital(int id, string name, string loc, int beds)
    {
        hospitalID = id;
        hospitalName = name;
        location = loc;
        numberOfBeds = beds;
        hospitalCount++;
    }

    // Function to register hospital
    void registerHospital()
    {
        cout << "Hospital Registered Successfully\n";
    }

    // Display hospital details
    void display()
    {
        cout << "\nHospital ID: " << hospitalID << endl;
        cout << "Hospital Name: " << hospitalName << endl;
        cout << "Location: " << location << endl;
        cout << "Number of Beds: " << numberOfBeds << endl;
    }

    // Operator overloading to add beds
    void operator+(int bedsToAdd)
    {
        numberOfBeds += bedsToAdd;
    }

    // Static function
    static void showHospitals()
    {
        cout << "Total Hospitals: " << hospitalCount << endl;
    }

    // Destructor
    ~Hospital()
    {
        cout << "Hospital record removed: " << hospitalName << endl;
    }
};

int Hospital::hospitalCount = 0;


// Derived class
class Patient : public Hospital
{
private:
    int patientID;
    string disease;
    string admissionDate;
    string doctorAssigned;

public:
    Patient(int id, string name, string loc, int beds)
        : Hospital(id, name, loc, beds) {}

    // Accept patient details
    void acceptPatientDetails()
    {
        cout << "\nEnter Patient ID: ";
        cin >> patientID;

        cout << "Enter Disease: ";
        cin >> disease;

        cout << "Enter Admission Date: ";
        cin >> admissionDate;

        cout << "Enter Doctor Assigned: ";
        cin >> doctorAssigned;
    }

    // Display patient + hospital info
    void displayPatientDetails()
    {
        display();

        cout << "\nPatient ID: " << patientID << endl;
        cout << "Disease: " << disease << endl;
        cout << "Admission Date: " << admissionDate << endl;
        cout << "Doctor Assigned: " << doctorAssigned << endl;
    }

    // Discharge patient
    void dischargePatient()
    {
        cout << "\nPatient " << patientID << " discharged successfully.\n";
    }
};


int main()
{
    Patient patientRecord(101, "CityCare Hospital", "Pune", 120);

    patientRecord.registerHospital();

    patientRecord.acceptPatientDetails();

    patientRecord.displayPatientDetails();

    // Add beds using operator overloading
    patientRecord + 20;

    cout << "\nAfter adding beds:\n";
    patientRecord.display();

    Hospital::showHospitals();

    patientRecord.dischargePatient();

    return 0;
}