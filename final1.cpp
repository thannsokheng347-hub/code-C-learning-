#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <iomanip>

using namespace std;

// --- Data Structures ---
struct PatientAllocation {
    string patientName;
    string doctorName;
    string department;
};

struct Person {
    string name;
};

// --- Global Databases ---
map<int, vector<PatientAllocation>> roomDatabase;
vector<Person> eyeSurgeons, noseSurgeons, skinSurgeons, earSurgeons, toothSurgeons;
vector<Person> medicineDocs;
vector<Person> floor1Nurses, floor2Nurses, floor3Nurses, floor4Nurses;
vector<Person> cleaners, security, police;

// --- Helper Functions ---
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
        cout << i + 1 << ". Name: " << list[i].name << "\n";
    }
}

void handleStandardMenu(vector<Person>& list, const string& menuTitle) {
    int choice;
    do {
        cout << "\n--- " << menuTitle << " Operations ---\n";
        cout << "1. Add Name\n2. View Name\n3. Exist (Exit Sub-Menu)\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: addName(list, menuTitle); break;
            case 2: viewNames(list, menuTitle); break;
            case 3: cout << "Returning to previous menu...\n"; break;
            default: cout << "Invalid input.\n";
        }
    } while (choice != 3);
}

void displayRoomStatusBox() {
    cout << "\n+" << string(76, '=') << "+\n";
    cout << "|" << left << setw(76) << "                   HOSPITAL BED WARD GRID MAP STATUS" << "|\n";
    cout << "+" << string(76, '=') << "+\n";
    cout << "|" << left << setw(8) << " Room" 
         << "|" << left << setw(33) << " Bed Slot 1 Allocation Details" 
         << "|" << left << setw(33) << " Bed Slot 2 Allocation Details" << "|\n";
    cout << "+" << string(76, '-') << "+\n";

    for (int floor = 1; floor <= 4; floor++) {
        for (int roomNum = 3; roomNum <= 20; roomNum++) {
            int currentRoom = (floor * 100) + roomNum;
            if (currentRoom < 103 || currentRoom > 403) continue;

            cout << "| " << left << setw(6) << currentRoom;

            // Slot 1 Check
            if (roomDatabase.find(currentRoom) == roomDatabase.end() || roomDatabase[currentRoom].size() < 1) {
                cout << "| " << left << setw(32) << "[ Free Slot ]";
            } else {
                string info = roomDatabase[currentRoom][0].patientName + " (" + roomDatabase[currentRoom][0].doctorName + ")";
                if (info.length() > 30) info = info.substr(0, 27) + "...";
                cout << "| " << left << setw(32) << info;
            }

            // Slot 2 Check
            if (roomDatabase.find(currentRoom) == roomDatabase.end() || roomDatabase[currentRoom].size() < 2) {
                cout << "| " << left << setw(32) << "[ Free Slot ]";
            } else {
                string info = roomDatabase[currentRoom][1].patientName + " (" + roomDatabase[currentRoom][1].doctorName + ")";
                if (info.length() > 30) info = info.substr(0, 27) + "...";
                cout << "| " << left << setw(32) << info;
            }
            cout << "|\n";
        }
        cout << "+" << string(76, '-') << "+\n";
    }
}

// --- Menu Handlers ---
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

void handlePatientWorkflow(const vector<Person>& doctorList, const string& departmentName) {
    int choice;
    do {
        cout << "\n--- 2." << departmentName << " Patient Menu ---\n";
        cout << "1. Add Name (Intake Assignment Flow)\n2. View Room Visual Box Grid\n3. Exist\nSelection: ";
        cin >> choice;

        if (choice == 1) {
            if (doctorList.empty()) {
                cout << "Notice: Intake blocked. No Doctors registered.\n";
                continue;
            }
            viewNames(doctorList, departmentName + " Doctor Directory");
            int docChoice;
            cout << "Select Doctor by index: ";
            cin >> docChoice;
            if (docChoice < 1 || docChoice > static_cast<int>(doctorList.size())) continue;

            int targetRoom = 0;
            while (true) {
                cout << "Assign Room Number (103 to 403): ";
                cin >> targetRoom;
                if (cin.fail()) { cin.clear(); cin.ignore(10000, '\n'); continue; }
                if (targetRoom < 103 || targetRoom > 403) continue;
                if (roomDatabase[targetRoom].size() >= 2) { cout << "Room slot full is 2!\n"; continue; }
                break;
            }

            PatientAllocation pa;
            cout << "Enter Patient Name: ";
            cin.ignore();
            getline(cin, pa.patientName);
            pa.doctorName = doctorList[docChoice - 1].name;
            pa.department = departmentName;

            roomDatabase[targetRoom].push_back(pa);
            cout << "Successful Registration!\n";
        } else if (choice == 2) {
            displayRoomStatusBox();
        }
    } while (choice != 3);
}

void handlePatientMenu() {
    int choice;
    do {
        cout << "\n--- 2. Patient Intake Departments ---\n";
        cout << "1. Eye Dept\n2. Nose Dept\n3. Skin Dept\n4. Ears Dept\n5. Tooth Dept\n6. Exit\nSelection: ";
        cin >> choice;
        switch (choice) {
            case 1: handlePatientWorkflow(eyeSurgeons, "Eye"); break;
            case 2: handlePatientWorkflow(noseSurgeons, "Nose"); break;
            case 3: handlePatientWorkflow(skinSurgeons, "Skin"); break;
            case 4: handlePatientWorkflow(earSurgeons, "Ears"); break;
            case 5: handlePatientWorkflow(toothSurgeons, "Tooth"); break;
            case 6: break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);
}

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

// --- Main Hub ---
int main() {
    int mainChoice;
    do {
        cout << "\n=============================================\n";
        cout << "       CORE HOSPITAL MANAGEMENT TERMINAL     \n";
        cout << "=============================================\n";
        cout << "1. Doctor Directory & Management\n";
        cout << "2. Patient Intake Operations\n";
        cout << "3. Operations Staff Management\n";
        cout << "4. Display All Room Visual Box Grids\n";
        cout << "5. Exist (Terminate Program)\n";
        cout << "=============================================\n";
        cout << "Select Option (1-5): ";
        cin >> mainChoice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Error: Enter numbers only.\n";
            continue;
        }

        switch (mainChoice) {
            case 1: handleDoctorMenu(); break;
            case 2: handlePatientMenu(); break;
            case 3: handleStaffMenu(); break;
            case 4: displayRoomStatusBox(); break;
            case 5: cout << "\nSystem Shutdown. Goodbye.\n"; break;
            default: cout << "Out-of-bounds selection.\n";
        }
    } while (mainChoice != 5);

    return 0;
}
