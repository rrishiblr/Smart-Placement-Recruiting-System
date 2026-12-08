
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ======================================================
// STUDENT CLASS
// ======================================================

class Student {
private:
    int id;
    string name;
    string branch;
    double cgpa;
    vector<string> skills;

public:

    // Constructor
    Student(int id, string name, string branch, double cgpa) {
        this->id = id;
        this->name = name;
        this->branch = branch;
        this->cgpa = cgpa;
    }

    // Add skill
    void addSkill(string skill) {
        skills.push_back(skill);
    }

    // Display student profile
    void displayProfile() {

        cout << "\n========== STUDENT PROFILE ==========\n";
        cout << "Student ID : " << id << endl;
        cout << "Name       : " << name << endl;
        cout << "Branch     : " << branch << endl;
        cout << "CGPA       : " << cgpa << endl;
        cout << "Skills     : ";

        for (string skill : skills) {
            cout << skill << " ";
        }
         cout << endl;
    }

    // Check CGPA eligibility
    bool isEligible(double requiredCGPA) const {
        return cgpa >= requiredCGPA;
    }

    // Getter for student ID
    int getID() const {
        return id;
    }

    // Getter for student name
    string getName() const {
        return name;
    }

    // Getter for branch
    string getBranch() const {
        return branch;
    }

    // Getter for CGPA
    double getCGPA() const {
        return cgpa;
    }

    // Getter for skills
    vector<string> getSkills() const {
        return skills;
    }
};


// ======================================================
// COMPANY CLASS
// ======================================================

class Company {
private:
    int companyID;
    string companyName;
    string jobRole;
    double requiredCGPA;
    vector<string> requiredSkills;

public:
    // Constructor
    Company(int id, string name, string role, double cgpa) {
        companyID = id;
        companyName = name;
        jobRole = role;
        requiredCGPA = cgpa;
    }

    // Add required skill
    void addRequiredSkill(string skill) {
        requiredSkills.push_back(skill);
    }

    // Display company details
    void displayCompany() {

        cout << "\n========== COMPANY DETAILS ==========\n";
        cout << "Company ID      : " << companyID << endl;
        cout << "Company Name    : " << companyName << endl;
        cout << "Job Role        : " << jobRole << endl;
        cout << "Required CGPA   : " << requiredCGPA << endl;

        cout << "Required Skills : ";

        for (string skill : requiredSkills) {
            cout << skill << " ";
        }

        cout << endl;
    }

    // Check student eligibility
    bool checkEligibility(const Student& student) const {
        return student.isEligible(requiredCGPA);
    }

    // Getter
    int getCompanyID() const {
        return companyID;
    }

    string getCompanyName() const {
        return companyName;
    }

    string getJobRole() const {
        return jobRole;
    }
};
// ======================================================
// APPLICATION CLASS
// ======================================================

class Application {
private:
    int studentID;
    int companyID;
    string status;

public:
    // Constructor
    Application(int studentID, int companyID) {
        this->studentID = studentID;
        this->companyID = companyID;
        status = "Applied";
    }

    // Apply for company
    void apply() {
        status = "Applied";
        cout << "\nApplication submitted successfully!\n";
    }

    // Update application status
    void updateStatus(string newStatus) {
        status = newStatus;
        cout << "\nApplication status updated to: " << status << endl;
    }

    // Display application
    void displayApplication() {

        cout << "\n========== APPLICATION ==========\n";
        cout << "Student ID : " << studentID << endl;
        cout << "Company ID : " << companyID << endl;
        cout << "Status     : " << status << endl;
    }
};

// ======================================================
// MAIN FUNCTION
// ======================================================

int main() {

    cout << "=============================================\n";
    cout << "     SMART PLACEMENT MANAGEMENT SYSTEM\n";
    cout << "=============================================\n";

    // CREATE STUDENT
    Student student1(
        101,
        "RISHI RAJ SINGH",
        "ECE",
        9.30
    );

    // Add student skills

    student1.addSkill("C++");
    student1.addSkill("DSA");
    student1.addSkill("C");
    student1.addSkill("Python");

    // Display student
    student1.displayProfile();
        // CREATE COMPANY
    Company company1(
        1,
        "Microsoft",
        "Software Engineer",
        8.5
    );

    // Add required skills
    company1.addRequiredSkill("C++");
    company1.addRequiredSkill("DSA");
    company1.addRequiredSkill("SQL");

    // Display company
    company1.displayCompany();

    // CHECK ELIGIBILITY
        cout << "\n========== ELIGIBILITY CHECK ==========\n";
    if (company1.checkEligibility(student1)) {
        cout << "Student is eligible for " << company1.getCompanyName() << "!\n";
    }
    else {
        cout << "Student is NOT eligible for " << company1.getCompanyName() << "!\n";
    }
    // CREATE APPLICATION
        Application application1(
        student1.getID(),
        company1.getCompanyID()
    );

    // Apply
    application1.apply();
    // Display application
    application1.displayApplication();
    // UPDATE APPLICATION
    application1.updateStatus("Shortlisted");
    application1.displayApplication();
    // FINAL STATUS
    application1.updateStatus("Selected");
    application1.displayApplication();
    cout << "\n=============================================\n";
    cout << "       END OF PLACEMENT SYSTEM\n";
    cout << "=============================================\n";
    return 0;
}

