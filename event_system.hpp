#ifndef EVENT_SYSTEM_HPP
#define EVENT_SYSTEM_HPP

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <limits>
#include <iomanip>

using namespace std;

struct Event {
    int eventCode;
    string eventName;
    string eventDate;
    int capacity;
};

struct Registration{
    int matricNumber;
    string studentName;
    int eventCode;
};

class EventSystem{

    private:

    Event Events[0];
    Registration registrations[100];

    int totalEvents;
    int totalRegistrations;

    public:

    //system_management.cpp header
    void displayMenu();
    void saveData();
    void loadData();
    void runSystem();

    //event_search.cpp header
    void searchEvent();
    void displayEventDetails(const Event* event);
    int findEventIndex(int eventCode);
    int countEventRegistrations(int eventCode);

};

#endif


