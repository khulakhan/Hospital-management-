#include<iostream>
#include<string>
using namespace std;

// Maximum patients
const int SIZE = 100;

// Patient arrays
int id[SIZE];
int age[SIZE];
int room[SIZE];
int bill[SIZE];

string name[SIZE];
string disease[SIZE];
string doctor[SIZE];

// Total patients
int total = 0;

// Function declarations
void addPatient();
void viewPatients();
void searchPatient();
void updatePatient();
void deletePatient();
void statistics();
void appointment();
void billing();
void emergency();
void menu();

// 1. ADD PATIENT
void addPatient()
{
    if(total >= SIZE)
    {
        cout << "Hospital is full!" << endl;
        return;
    }

    cout << "\nEnter Patient ID: ";
    cin >> id[total];

    // Check duplicate ID
    for(int i = 0; i < total; i++)
    {
        if(id[i] == id[total])
        {
            cout << "ID already exists!" << endl;
            return;
        }
    }

    cout << "Enter Name: ";
    cin >> name[total];

    cout << "Enter Age: ";
    cin >> age[total];

    cout << "Enter Disease: ";
    cin >> disease[total];

    cout << "Enter Doctor Name: ";
    cin >> doctor[total];

    cout << "Enter Room Number: ";
    cin >> room[total];

    cout << "Enter Bill: ";
    cin >> bill[total];

    // Increment total patients
    total++;

    cout << "\nPatient Added Successfully!" << endl;
}

// 2. VIEW PATIENTS
void viewPatients()
{
    if(total == 0)
    {
        cout << "\nNo Patient Record Found!" << endl;
        return;
    }

    for(int i = 0; i < total; i++)
    {
        cout << "\n--------------------------";
        cout << "\nPatient Number: " << i+1;
        cout << "\nID: " << id[i];
        cout << "\nName: " << name[i];
        cout << "\nAge: " << age[i];
        cout << "\nDisease: " << disease[i];
        cout << "\nDoctor: " << doctor[i];
        cout << "\nRoom: " << room[i];
        cout << "\nBill: " << bill[i];
        cout << "\n--------------------------" << endl;
    }
}

// 3. SEARCH PATIENT
void searchPatient()
{
    int searchID;
    int found = 0;

    cout << "\nEnter Patient ID: ";
    cin >> searchID;

    for(int i = 0; i < total; i++)
    {
        if(id[i] == searchID)
        {
            // Pointer stores patient ID address
            int *ptr = &id[i];

            cout << "\nPatient Found!" << endl;
            cout << "ID: " << *ptr << endl;
            cout << "Name: " << name[i] << endl;
            cout << "Age: " << age[i] << endl;
            cout << "Disease: " << disease[i] << endl;
            cout << "Doctor: " << doctor[i] << endl;
            cout << "Room: " << room[i] << endl;
            cout << "Bill: " << bill[i] << endl;

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        cout << "Patient Not Found!" << endl;
    }
}

// 4. UPDATE PATIENT
void updatePatient()
{
    int updateID;
    int found = 0;

    cout << "\nEnter Patient ID: ";
    cin >> updateID;

    for(int i = 0; i < total; i++)
    {
        if(id[i] == updateID)
        {
            cout << "Enter New Name: ";
            cin >> name[i];

            cout << "Enter New Age: ";
            cin >> age[i];

            cout << "Enter New Disease: ";
            cin >> disease[i];

            cout << "Enter New Doctor: ";
            cin >> doctor[i];

            cout << "Enter New Room: ";
            cin >> room[i];

            cout << "Enter New Bill: ";
            cin >> bill[i];

            found = 1;
            cout << "Record Updated Successfully!" << endl;
            break;
        }
    }

    if(found == 0)
    {
        cout << "Patient Not Found!" << endl;
    }
}

// 5. DELETE PATIENT
void deletePatient()
{
    int deleteID;
    int found = 0;

    cout << "\nEnter Patient ID: ";
    cin >> deleteID;

    for(int i = 0; i < total; i++)
    {
        if(id[i] == deleteID)
        {
            for(int j = i; j < total-1; j++)
            {
                id[j] = id[j+1];
                name[j] = name[j+1];
                age[j] = age[j+1];
                disease[j] = disease[j+1];
                doctor[j] = doctor[j+1];
                room[j] = room[j+1];
                bill[j] = bill[j+1];
            }

            // Decrement total patients
            total--;

            found = 1;
            cout << "Patient Deleted Successfully!" << endl;
            break;
        }
    }

    if(found == 0)
    {
        cout << "Patient Not Found!" << endl;
    }
}

// 6. HOSPITAL STATISTICS
void statistics()
{
    int totalBill = 0;

    for(int i = 0; i < total; i++)
    {
        totalBill = totalBill + bill[i];
    }

    cout << "\n=== HOSPITAL STATISTICS ===" << endl;
    cout << "Total Patients: " << total << endl;
    cout << "Available Patient Slots: " << SIZE-total << endl;
    cout << "Total Bill Amount: " << totalBill << endl;
}

// 7. APPOINTMENT
void appointment()
{
    int patientID;
    int found = 0;

    cout << "\nEnter Patient ID: ";
    cin >> patientID;

    for(int i = 0; i < total; i++)
    {
        if(id[i] == patientID)
        {
            cout << "Enter Doctor Name: ";
            cin >> doctor[i];

            cout << "Appointment Booked Successfully!" << endl;
            cout << "Patient: " << name[i] << endl;
            cout << "Doctor: " << doctor[i] << endl;

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        cout << "Patient Not Found!" << endl;
    }
}

// 8. BILLING SYSTEM
void billing()
{
    int patientID;
    int found = 0;

    cout << "\nEnter Patient ID: ";
    cin >> patientID;

    for(int i = 0; i < total; i++)
    {
        if(id[i] == patientID)
        {
            cout << "Enter New Bill Amount: ";
            cin >> bill[i];

            cout << "\n=== PATIENT BILL ===" << endl;
            cout << "Name: " << name[i] << endl;
            cout << "Bill: " << bill[i] << endl;

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        cout << "Patient Not Found!" << endl;
    }
}

// 9. EMERGENCY SERVICE
void emergency()
{
    int patientID;
    int found = 0;

    cout << "\nEnter Emergency Patient ID: ";
    cin >> patientID;

    for(int i = 0; i < total; i++)
    {
        if(id[i] == patientID)
        {
            cout << "\nEMERGENCY ALERT!" << endl;
            cout << "Patient: " << name[i] << endl;
            cout << "Doctor: " << doctor[i] << endl;
            cout << "Room: " << room[i] << endl;

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        cout << "Patient Not Found!" << endl;
    }
}

// 10. HOSPITAL MENU
void menu()
{
    cout << "\n================================";
    cout << "\n       SMART HOSPITAL 2050";
    cout << "\n================================";
    cout << "\n1. Add Patient";
    cout << "\n2. View Patients";
    cout << "\n3. Search Patient";
    cout << "\n4. Update Patient";
    cout << "\n5. Delete Patient";
    cout << "\n6. Hospital Statistics";
    cout << "\n7. Book Appointment";
    cout << "\n8. Billing System";
    cout << "\n9. Emergency Service";
    cout << "\n10. Exit";
    cout << "\n================================";
    cout << "\nEnter Your Choice: ";
}

// MAIN FUNCTION
int main()
{
    int choice;

    do
    {
        menu();
        cin >> choice;

        // Switch controls hospital menu
        switch(choice)
        {
            case 1:
                addPatient();
                break;

            case 2:
                viewPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                updatePatient();
                break;

            case 5:
                deletePatient();
                break;

            case 6:
                statistics();
                break;

            case 7:
                appointment();
                break;

            case 8:
                billing();
                break;

            case 9:
                emergency();
                break;

            case 10:
                cout << "\nThank You for Using Smart Hospital 2050!";
                break;

            default:
                cout << "\nInvalid Choice! Try Again." << endl;
        }

    }while(choice != 10);

    return 0;
}