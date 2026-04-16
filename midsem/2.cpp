#include<iostream>
using namespace std;
class Company{
    private:
    int companyID;
    string companyName;
    string industry;

    static int companyCount;

    public:
    void registerCompany(){
        cout<<"Name of company: "<<endl;
        cout<<"Company ID: "<<endl;
        cout<<"Industry: "<<endl;
    }
    void displayCompany(){
        cout<<"Name of the company:"<<companyName<<endl;
        cout<<"Company ID:"<<companyID<<endl;
        cout<<"Industry:"<<industry<<endl;
    }
    static void totalCompany(){
        cout<<"Total companies register: "<<companyCount<<endl;
    }
    Company (){
        companyID = 0;
        companyName = "unknown";
        industry = "unknown";
        companyCount++;
    }
    Company(int companyID, string companyName , string industry){
        this->companyID = companyID;
        this->companyName = companyName;
        this->industry = industry;
        companyCount++;
    }
    ~Company(){
        cout<<"Company record archived: "<<companyName<<endl;
    }

    friend void calculateStipend(Company&, int months){
        cout<<"Stipend: "<<months * 10000<<endl;
    }
};

int Company::companyCount = 0;

class Intern : public Company{
    public:
    int internID;
    string collageName;
    int internshipDuration;
    int stipend;

    void acceptIntern(){
        cout<<"Intern ID: "<<endl;
        cout<<"Collage Name: "<<collageName;
        cout<<"Internship Duration: "<<internshipDuration;
    }
    void displayIntern(){
        cout<<"Intern ID: "<<internID<<endl;
        cout<<"Collage Name: "<<collageName<<endl;
        cout<<"Internship Duration: "<<internshipDuration;

        displayCompany();
    }

    void assignMentor(){
        cout<<"Mentor assign to the intern: "<<internID<<endl;
    }

    Intern(int companyID, string companyName , string industry,
            int internID, string collageName, int internshipDuration)
    :Company(companyID, companyName, industry){
        this->internID = internID;
        this->collageName = collageName;
        this->internshipDuration = internshipDuration;
    }
};

int main(){
    Intern i1(1, "Google", "Tech", 101, "MIT", 3);

    i1.displayIntern();
    i1.assignMentor();

    calculateStipend(i1, 3);

    Company::totalCompany();

    return 0;
}