#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

// =========================================================================
// 1. DATA MODELS & STRUCTURES
// =========================================================================

struct Room {
    int roomNumber;
    string guestName = ""; 
    string dateIn = "";
    string drName = "";    
    string department = ""; // Tracks which department occupies the room
    bool isOccupied = false; 
};
// =========================================================================
// 2. CATEGORY CLASS MODEL
// =========================================================================

class Category {
private:
    string categoryName;
    vector<string> nameList;

public:
    Category(string name) : categoryName(name) {}

    string getName() const { return categoryName; }
    size_t getSize() const { return nameList.size(); }
    
    string getNameAt(size_t index) const {
        if (index < nameList.size()) return nameList[index];
        return "";
    }

    void addNewName(const string& name) {
        nameList.push_back(name);
        cout << "-> Successfully added \"" << name << "\" to " << categoryName << ".\n";
    }

    void displayList() const {
        cout << "\n--- " << categoryName << " Name List ---\n";
        if (nameList.empty()) {
            cout << "(No names registered yet)\n";
            return;
        }
        for (size_t i = 0; i < nameList.size(); ++i) {
            cout << "[" << (i + 1) << "] " << nameList[i] << "\n";
        }
    }
};
// =========================================================================
// 3. HELPER UTILITY FUNCTIONS
// =========================================================================

void handleStandardMenu(Category& cat) {
    while (true) {
        int option = 0;
        cout << "\n--- " << cat.getName() << " ---\n";
        cout << ".1 Add Name\n";
        cout << ".2 View\n";
        cout << ".3 Back\n";
        cout << "Enter option (1-3): ";
        
        if (!(cin >> option)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        if (option == 1) {
            string name;
            cout << "Enter name to add: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, name);
            cat.addNewName(name);
        } else if (option == 2) {
            cat.displayList();
        } else if (option == 3) {
            break;
        } else {
            cout << "Invalid Option! Please pick 1, 2, or 3.\n";
        }
    }
}
// =========================================================================
// 4. MAIN ENGINE: INITIALIZATION & BRANCH 1 (DOCTOR)
// =========================================================================

int main() {
    // --- 1.1 Surgeons ---
    Category surgEyes("Surgeon [Eyes]");
    Category surgEars("Surgeon [Ears]");
    Category surgTooth("Surgeon [Tooth]");
    Category surgSkin("Surgeon [Skin]");
    Category surgNose("Surgeon [Nose]");

    // --- 1.2 Medicine ---
    Category medicineCat("Medicine");

    // --- 1.3 Nurses ---
    Category nurseF1("Nurse [Floor 1]");
    Category nurseF2("Nurse [Floor 2]");
    Category nurseF3("Nurse [Floor 3]");
    Category nurseF4("Nurse [Floor 4]");

    // --- 3. Staff ---
    Category staffCat("Staff");

    // --- 2. Rooms Matrix (101 to 402) ---
    vector<Room> rooms;
    int validRoomNumbers[] = {101, 102, 201, 202, 301, 302, 401, 402};
    for (int rNum : validRoomNumbers) {
        Room r;
        r.roomNumber = rNum;
        rooms.push_back(r);
    }

    while (true) {
        int mainChoice = 0;
        cout << "\n=========================================\n";
        cout << "      HOSPITAL CORE MANAGEMENT SYSTEM    \n";
        cout << "=========================================\n";
        cout << "1. Doctor\n";
        cout << "2. Patient\n";
        cout << "3. Staff\n";
        cout << "4. Exit Program\n";
        cout << "Select Main Category (1-4): ";
        
        if (!(cin >> mainChoice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (mainChoice == 4) break;

        if (mainChoice == 1) {
            while (true) {
                int docChoice = 0;
                cout << "\n--- 1. DOCTOR MENU ---\n";
                cout << "1.1 Surgeon\n";
                cout << "1.2 Medicine\n";
                cout << "1.3 Nurse\n";
                cout << "1.4 Back\n";
                cout << "Select Option: ";
                cin >> docChoice;
                if (docChoice == 4) break;

                if (docChoice == 1) { 
                    while (true) {
                        int surgChoice = 0;
                        cout << "\n--- [1.1] SURGEON SPECIALTIES ---\n";
                        cout << "1.1.1 Eyes\n";
                        cout << "1.1.2 Ears\n";
                        cout << "1.1.3 Tooth\n";
                        cout << "1.1.4 Skin\n";
                        cout << "1.1.5 Nose\n";
                        cout << "1.1.6 Back\n";
                        cout << "Select Specialty (1-6): ";
                        cin >> surgChoice;
                        if (surgChoice == 6) break;

                        if (surgChoice == 1) handleStandardMenu(surgEyes);
                        else if (surgChoice == 2) handleStandardMenu(surgEars);
                        else if (surgChoice == 3) handleStandardMenu(surgTooth);
                        else if (surgChoice == 4) handleStandardMenu(surgSkin);
                        else if (surgChoice == 5) handleStandardMenu(surgNose);
                    }
                }
                else if (docChoice == 2) { 
                    handleStandardMenu(medicineCat);
                }
                else if (docChoice == 3) { 
                    while (true) {
                        int nurseChoice = 0;
                        cout << "\n--- [1.3] NURSE FLOOR ASSIGNMENTS ---\n";
                        cout << "1.3.1 Floor 1\n";
                        cout << "1.3.2 Floor 2\n";
                        cout << "1.3.3 Floor 3\n";
                        cout << "1.3.4 Floor 4\n";
                        cout << "1.3.5 Back\n";
                        cout << "Select Floor (1-5): ";
                        cin >> nurseChoice;
                        if (nurseChoice == 5) break;

                        if (nurseChoice == 1) handleStandardMenu(nurseF1);
                        else if (nurseChoice == 2) handleStandardMenu(nurseF2);
                        else if (nurseChoice == 3) handleStandardMenu(nurseF3);
                        else if (nurseChoice == 4) handleStandardMenu(nurseF4);
                    }
                }
            }
        }
        // -----------------------------------------------------------------
        // 5. MAIN ENGINE: BRANCH 2 (PATIENT) & BRANCH 3 (STAFF)
        // -----------------------------------------------------------------
        else if (mainChoice == 2) {
            while (true) {
                int patChoice = 0;
                cout << "\n--- 2. PATIENT MENU ---\n";
                cout << "2.1 Eye Department\n";
                cout << "2.2 Ear Department\n";
                cout << "2.3 Nose Department\n";
                cout << "2.4 Skin Department\n";
                cout << "2.5 Tooth Department\n";
                cout << "2.6 Back to Main Menu\n";
                cout << "Select Department (1-6): ";
                cin >> patChoice;
                if (patChoice == 6) break;

                Category* currentSpecialtySurgeonCat = nullptr;
                string deptLabel = "";

                if (patChoice == 1) { currentSpecialtySurgeonCat = &surgEyes; deptLabel = "Eye"; }
                else if (patChoice == 2) { currentSpecialtySurgeonCat = &surgEars; deptLabel = "Ear"; }
                else if (patChoice == 3) { currentSpecialtySurgeonCat = &surgNose; deptLabel = "Nose"; }
                else if (patChoice == 4) { currentSpecialtySurgeonCat = &surgSkin; deptLabel = "Skin"; }
                else if (patChoice == 5) { currentSpecialtySurgeonCat = &surgTooth; deptLabel = "Tooth"; }
                else continue;

                while (true) {
                    int operationalAction = 0;
                    cout << "\n--- " << deptLabel << " Department Operations ---\n";
                    cout << "1. Select Room [101-402]\n";
                    cout << "2. View Room Records\n";
                    cout << "3. Back\n";
                    cout << "Select Action (1-3): ";
                    cin >> operationalAction;
                    if (operationalAction == 3) break;

                    if (operationalAction == 1) { 
                        int targetRoomChoice;
                        cout << "\nEnter Room (Floor 1: 101,102 | Floor 2: 201,202 | Floor 3: 301,302 | Floor 4: 401,402):\n";
                        cout << "Room Number: ";
                        cin >> targetRoomChoice;

                        int resolvedRoomIndex = -1;
                        for (size_t i = 0; i < rooms.size(); ++i) {
                            if (rooms[i].roomNumber == targetRoomChoice) {
                                resolvedRoomIndex = i;
                                break;
                            }
                        }

                        if (resolvedRoomIndex == -1) {
                            cout << "Validation Failure: Room falls outside target zone [101-402].\n";
                            continue;
                        }

                        if (currentSpecialtySurgeonCat->getSize() == 0) {
                            cout << "Dependency Error: Please add surgeons in Doctor Menu [1.1] for " << deptLabel << " first!\n";
                            continue;
                        }

                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        cout << "Enter Patient Name: ";
                        getline(cin, rooms[resolvedRoomIndex].guestName);

                        cout << "Enter Date In (DD/MM/YYYY): ";
                        getline(cin, rooms[resolvedRoomIndex].dateIn);

                        currentSpecialtySurgeonCat->displayList();
                        size_t selectedSurgIndex;
                        cout << "Select Surgeon index number from options above: ";
                        cin >> selectedSurgIndex;

                        if (selectedSurgIndex < 1 || selectedSurgIndex > currentSpecialtySurgeonCat->getSize()) {
                            cout << "Validation Error: Selected index does not map. Entry wiped.\n";
                            rooms[resolvedRoomIndex].guestName = "";
                            rooms[resolvedRoomIndex].dateIn = "";
                            continue;
                        }

                        rooms[resolvedRoomIndex].drName = currentSpecialtySurgeonCat->getNameAt(selectedSurgIndex - 1);
                        rooms[resolvedRoomIndex].department = deptLabel;
                        rooms[resolvedRoomIndex].isOccupied = true;
                        cout << "-> Patient successfully checked into room and matched to specialty surgeon!\n";
                    }
                    else if (operationalAction == 2) { 
                        cout << "\n--- SYSTEM REGISTRY: " << deptLabel << " DEPARTMENT OCCUPANCY REPORT ---\n";
                        for (const auto& rm : rooms) {
                            if (rm.isOccupied && rm.department == deptLabel) {
                                cout << "Room " << rm.roomNumber << " -> [OCCUPIED] Patient Name: " << rm.guestName 
                                     << " | Date In: " << rm.dateIn << " | Attending Surgeon: " << rm.drName << "\n";
                            } else if (!rm.isOccupied) {
                                cout << "Room " << rm.roomNumber << " -> [AVAILABLE]\n";
                            }
                        }
                    }
                }
            }
        }
        else if (mainChoice == 3) {
            handleStandardMenu(staffCat);
        }
    }

    cout << "\nMemory freed successfully. Goodbye!\n";
    return 0;
}
