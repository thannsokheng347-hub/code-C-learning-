#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;

// --- Data Structures ---
struct Person {
    string name;
    int roomNumber = 0; // Only used for patients
};

// Global Tracking for Room Allocations (Room -> Count)
map<int, int> roomOccupancyTracker;

// --- Dynamic Database Arrays ---
vector<Person> eyeSurgeons, noseSurgeons, skinSurgeons, earSurgeons, toothSurgeons;
vector<Person> medicineDocs;
vector<Person> floor1Nurses, floor2Nurses, floor3Nurses, floor4Nurses;
vector<Person> eyePatients, nosePatients, skinPatients, earPatients, toothPatients;
vector<Person> cleaners, security, police;

// --- Core Helper Functions ---
void addName(vector<Person>& list, const string& typeLabel) {
    Person p;
    cout << "\n[Add] Enter " << typeLabel << " Name: ";
    cin.ignore();
    getline(cin, p.name);
    list.push_back(p);
    cout << "Success: " << typeLabel << " successfully added.\n";
}

void viewNames(const vector<Person>& list, const string& typeLabel) {
    cout << "\n--- View Records: " << typeLabel << " ---\n";
    if (list.empty()) {
        cout << "No records available in this section.\n";
        return;
    }
    for (size_t i = 0; i < list.size(); ++i) {
        cout << i + 1 << ". Name: " << list[i].name;
        if (list[i].roomNumber != 0) {
            cout << " | Assigned Room: " << list[i].roomNumber;
        }
        cout << "\n";
    }
}

void handleStandardMenu(vector<Person>& list, const string& menuTitle) {
    int choice;
    do {
        cout << "\n--- " << menuTitle << " Operations ---\n";
        cout << "1. Add Name\n";
        cout << "2. View Name\n";
        cout << "3. Exist (Exit Sub-Menu)\n";
        cout << "Selection: ";
        cin >> choice;

        switch (choice) {
            case 1: addName(list, menuTitle); break;
            case 2: viewNames(list, menuTitle); break;
            case 3: cout << "Returning to previous menu...\n"; break;
            default: cout << "Invalid input. Please choose 1, 2, or 3.\n";
        }
    } while (choice != 3);
}

// --- 1. Doctor Sub-Menus ---
void handleSurgeonMenu() {
    int choice;
    do {
        cout << "\n--- 1.1 Surgeons Specializations ---\n";
        cout << "1. Eye Surgeons\n2. Nose Surgeons\n3. Skin Surgeons\n4. Ears Surgeons\n5. Tooth Surgeons\n6. Exist\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: handleStandardMenu(eyeSurgeons, "Eye Surgeon"); break;
            case 2: handleStandardMenu(noseSurgeons, "Nose Surgeon"); break;
            case 3: handleStandardMenu(skinSurgeons, "Skin Surgeon"); break;
            case 4: handleStandardMenu(earSurgeons, "Ear Surgeon"); break;
            case 5: handleStandardMenu(toothSurgeons, "Tooth Surgeon"); break;
            case 6: break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);
}

void handleNurseMenu() {
    int choice;
    do {
        cout << "\n--- 1.3 Nurse Floors ---\n";
        cout << "1. Floor 1\n2. Floor 2\n3. Floor 3\n4. Floor 4\n5. Exist\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: handleStandardMenu(floor1Nurses, "Floor 1 Nurse"); break;
            case 2: handleStandardMenu(floor2Nurses, "Floor 2 Nurse"); break;
            case 3: handleStandardMenu(floor3Nurses, "Floor 3 Nurse"); break;
            case 4: handleStandardMenu(floor4Nurses, "Floor 4 Nurse"); break;
            case 5: break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 5);
}

void handleDoctorMenu() {
    int choice;
    do {
        cout << "\n--- 1. Doctor Management Main ---\n";
        cout << "1. Surgeons\n2. Medicine\n3. Nurse\n4. Exist\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: handleSurgeonMenu(); break;
            case 2: handleStandardMenu(medicineDocs, "Medicine Doctor"); break;
            case 3: handleNurseMenu(); break;
            case 4: break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 4);
}

// --- 2. Patient Intake System with Cap Limits ---
void handlePatientWorkflow(vector<Person>& patientList, const vector<Person>& doctorList, const string& departmentName) {
    int choice;
    do {
        cout << "\n--- 2." << departmentName << " Patient Menu ---\n";
        cout << "1. Add Name (Intake Workflow)\n";
        cout << "2. View Registered Patient Names\n";
        cout << "3. Exist\n";
        cout << "Selection: ";
        cin >> choice;

        if (choice == 1) {
            // 2.X.1.1.1.1.1 Select Doctor Step
            if (doctorList.empty()) {
                cout << "Notice: Intake blocked. No " << departmentName << " Doctors registered yet.\n";
                continue;
            }
            
            viewNames(doctorList, departmentName + " Doctor Directory");
            int docChoice;
            cout << "Select Doctor by entering index number (1-" << doctorList.size() << "): ";
            cin >> docChoice;
            
            if (docChoice < 1 || docChoice > static_cast<int>(doctorList.size())) {
                cout << "Error: Selection out of bounds. Intake canceled.\n";
                continue;
            }

            // 2.X.1.1.1.1.2 Select Room Step (Strictly 103 to 403, Max Capacity 2)
            int targetRoom = 0;
            while (true) {
                cout << "Assign Room Number (103 to 403): ";
                cin >> targetRoom;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid input type. Please enter digits only.\n";
                    continue;
                }

                if (targetRoom < 103 || targetRoom > 403) {
                    cout << "Access Denied: Room outside available spectrum (103-403). Try again.\n";
                    continue;
                }

                // Check capacity constraint rules
                if (roomOccupancyTracker[targetRoom] >= 2) {
                    cout << "Booking Error: Room " << targetRoom << " slot full is 2! Please choose another room.\n";
                    continue;
                }

                break; // Valid input and slot space confirmed
            }

            Person newPatient;
            cout << "Enter Patient Name: ";
            cin.ignore();
            getline(cin, newPatient.name);
            newPatient.roomNumber = targetRoom;
            
            // Commit to dynamic memory structures
            patientList.push_back(newPatient);
            roomOccupancyTracker[targetRoom]++; // Increase overall count
            
            cout << "Registration Complete: " << newPatient.name << " assigned to Room " << targetRoom << " under Dr. " << doctorList[docChoice - 1].name << "\n";
        } 
        else if (choice == 2) {
            viewNames(patientList, departmentName + " Patient List");
        } 
        else if (choice != 3) {
            cout << "Invalid Option.\n";
        }
    } while (choice != 3);
}

void handlePatientMenu() {
    int choice;
    do {
        cout << "\n--- 2. Patient Intake Departments ---\n";
        cout << "1. Eye Department\n2. Nose Department\n3. Skin Department\n4. Ears Department\n5. Tooth Department\n6. Exist\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: handlePatientWorkflow(eyePatients, eyeSurgeons, "Eye"); break;
            case 2: handlePatientWorkflow(nosePatients, noseSurgeons, "Nose"); break;
            case 3: handlePatientWorkflow(skinPatients, skinSurgeons, "Skin"); break;
            case 4: handlePatientWorkflow(earPatients, earSurgeons, "Ears"); break;
            case 5: handlePatientWorkflow(toothPatients, toothSurgeons, "Tooth"); break;
            case 6: break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);
}

// --- 3. Staff Sub-Menus ---
void handleStaffMenu() {
    int choice;
    do {
        cout << "\n--- 3. Facility Staff Support ---\n";
        cout << "1. Cleaners\n2. Security\n3. Police Dispatch\n4. Exist\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: handleStandardMenu(cleaners, "Facility Cleaner"); break;
            case 2: handleStandardMenu(security, "Security Officer"); break;
            case 3: handleStandardMenu(police, "Police Support Liaison"); break;
            case 4: break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 4);
}

// --- Primary Runtime Entry Point ---
int main() {
    int mainChoice;
    do {
        cout << "\n=============================================\n";
        cout << "       CORE HOSPITAL MANAGEMENT TERMINAL     \n";
        cout << "=============================================\n";
        cout << "1. Doctor Directory & Management\n";
        cout << "2. Patient Intake Operations\n";
        cout << "3. Operations Staff Management\n";
        cout << "4. Exist (Terminate Program)\n";
        cout << "=============================================\n";
        cout << "Select Operation Vector (1-4): ";
        cin >> mainChoice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Fatal: Choice parsing failed. Enter structural numeric options.\n";
            continue;
        }

        switch (mainChoice) {
            case 1: handleDoctorMenu(); break;
            case 2: handlePatientMenu(); break;
            case 3: handleStaffMenu(); break;
            case 4: cout << "\nSystem Shutdown. Session variables cleared. Goodbye.\n"; break;
            default: cout << "Execution Interrupted: Out-of-bounds menu range selector.\n";
        }
    } while (mainChoice != 4);

    return 0;
}
