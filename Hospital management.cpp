#include <iostream>
#include <fstream>
using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    string disease;

    void addPatient() {
        cout << "\nEnter Patient ID: ";
        cin >> id;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Disease: ";
        cin >> disease;
    }

    void displayPatient() {
        cout << "\nPatient ID: " << id;
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nDisease: " << disease << endl;
    }
};

void savePatient(Patient p) {
    ofstream file("patients.txt", ios::app);

    file << p.id << " "
         << p.name << " "
         << p.age << " "
         << p.disease << endl;

    file.close();

    cout << "\nPatient Record Saved Successfully!\n";
}

void viewPatients() {
    ifstream file("patients.txt");

    if (!file) {
        cout << "\nNo records found.\n";
        return;
    }

    int id, age;
    string name, disease;

    cout << "\n===== Patient Records =====\n";

    while (file >> id >> name >> age >> disease) {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nDisease: " << disease;
        cout << "\n--------------------";
    }

    file.close();
}

int main() {
    int choice;
    Patient p;

    do {
        cout << "\n\n===== HOSPITAL MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Patient";
        cout << "\n2. View Patients";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                p.addPatient();
                savePatient(p);
                break;

            case 2:
                viewPatients();
                break;

            case 3:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while (choice != 3);

    return 0;
}
