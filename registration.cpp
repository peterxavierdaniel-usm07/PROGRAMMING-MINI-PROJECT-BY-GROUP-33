#include "event_system.hpp"


void registerStudent(Event Events[], int totalEvents, Registration registrations[], int& totalRegistrations) {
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
        if (Events[i].eventCode == reg.eventCode) {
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

    if (count >= Events[foundIndex].capacity) {
        cout << "Event has reached full capacity.\n";
        return;
    }

    registrations[totalRegistrations] = reg;
    totalRegistrations++;

    cout << "Event registered successfully.\n";
}

void viewRegistrations(const Registration registrations[], int totalRegistrations) {
    if (totalRegistrations == 0) {
        cout << "No registrations found.\n";
        return;
    }

    cout << left << setw(15) << "Matric No"
         << setw(25) << "Student Name"
         << setw(12) << "Event Code" << '\n';

    for (int i = 0; i < totalRegistrations; i++) {
        cout << left << setw(15) << registrations[i].matricNumber
             << setw(25) << registrations[i].studentName
             << setw(12) << registrations[i].eventCode << '\n';
    }
}

void cancelRegistration(Registration registrations[], int& totalRegistrations) {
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