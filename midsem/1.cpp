#include<iostream>
using namespace std;
class Hospital{
    protected:
    int hospitalID;
    string hospitalName;
    string location;
    int bed;
    static int hospitalCount;

    public:

    void registerHospital(){
        cout<<"Name of Hospital:"<<endl;
        cin>>hospitalName;
        cout<<"Hospital ID:"<<endl;
        cin>>hospitalID;
        cout<<"Hospital Location:"<<endl;
        cin>>location;
    }

    void displayHospital(){
        cout<<"Name of Hospital: "<<hospitalName<<endl;
        cout<<"Hospital ID: "<<hospitalID<<endl;
        cout<<"Hospital Location: "<<location<<endl;

    }

    static void showHospitals(){
    cout<<"Total Hospitals: "<<hospitalCount<<endl;
    }

    Hospital(int hospitalID, string hospitalName, string location){
        this->hospitalID = hospitalID;
        this->hospitalName = hospitalName;
        this->location = location;
        hospitalCount++;
    }
    ~Hospital(){
        cout<<"Hospital record removed: "<<hospitalName<<endl;
    }
};

int Hospital::hospitalCount = 0;

class Patient : public Hospital{
    public:
    int patientID;
    string disease;
    string admissionDate;
    string doctorAssigned;

    void acceptPatient(){
        cout<<"ID of Patient: "<<endl;
        cin>>patientID;
        cout<<"Patient Disease: "<<endl;
        cin>>disease;
        cout<<"Admission Date: "<<endl;
        cin>>admissionDate;
        cout<<"Doctor Assigned: "<<endl;
        cin>>doctorAssigned;
    }

    void displayPatient(){
        cout<<"Patient ID: "<<patientID<<endl;
        cout<<"Patient Disease: "<<disease<<endl;
        cout<<"Admission date: "<<admissionDate<<endl;
        cout<<"Doctor Assigned: "<<doctorAssigned<<endl;

        displayHospital();
    }
    void dischargePatient(){
        cout<<"Patient ID "<<patientID<<"discharge successfully"<<endl;
    }

    Patient(int hospitalID, string hospitalName, string location,
            int patientID, string disease, string admissionDate, string doctorAssigned)
    : Hospital(hospitalID, hospitalName, location) {
    this->patientID = patientID;
    this->disease = disease;
    this->admissionDate = admissionDate;
    this->doctorAssigned = doctorAssigned;

    }

};

int main(){
    Patient p1(101, "CityHospital", "Pune", 1, "Fever", "12-03-2026", "Dr.Tarun");

    p1.displayPatient();
    p1.dischargePatient();

    Hospital::showHospitals();

    return 0;
}