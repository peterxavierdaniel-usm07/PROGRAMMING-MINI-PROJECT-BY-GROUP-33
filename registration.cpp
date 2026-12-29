#include "event_system.hpp"

//Register a student
void EventSystem::registerStudent() {
    if (totalRegistrations >= 100) {
        cout << "Registration list is full.\n";
        return;
    }

    Registration reg;

    cout << "Enter Matric Number: ";
    cin >> reg.matricNumber;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Student Name: ";
    getline(cin, reg.studentName);

    cout << "Enter Event Code: ";
    cin >> reg.eventCode;

    int foundIndex = -1;
    for (int i = 0; i < totalEvents; i++) {
        if (events[i].eventCode == reg.eventCode) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        cout << "Event not found.\n";
        return;
    }

    int count = 0;
    for (int i = 0; i < totalRegistrations; i++) {
        if (registrations[i].eventCode == reg.eventCode) {
            count++;
        }
    }

    if (count >= events[foundIndex].capacity) {
        cout << "Event has reached full capacity.\n";
        return;
    }

    registrations[totalRegistrations] = reg;
    totalRegistrations++;

    cout << "Event registered successfully.\n";
}


//View the list of student registrations
void EventSystem::viewRegistrations() {
    if (totalRegistrations == 0) {
        cout << "No registrations found.\n";
        return;
    }


    cout << '\n' << left << setw(15) << "Matric No"
         << setw(35) << "Student Name"
         << setw(15) << "Event Code" << '\n';

    for (int i = 0; i < totalRegistrations; i++) {
        cout << left << setw(15) << registrations[i].matricNumber
             << setw(35) << registrations[i].studentName
             << setw(15) << registrations[i].eventCode << '\n';
    }
}


//Cancel a student's registration
void EventSystem::cancelRegistration() {
    if (totalRegistrations == 0) {
        cout << "No registrations to cancel.\n";
        return;
    }

    int matricNo;
    int code;

    cout << "Enter Matric Number: ";
    cin >> matricNo;

    cout << "Enter Event Code: ";
    cin >> code;

    for (int i = 0; i < totalRegistrations; i++) {
        if (registrations[i].matricNumber == matricNo && registrations[i].eventCode == code) {
            for (int j = i; j < totalRegistrations - 1; j++) {
                registrations[j] = registrations[j + 1];
            }
            totalRegistrations--;
            cout << "Registration cancelled successfully.\n";
            return;
        }
    }

    cout << "Registration not found.\n";
}