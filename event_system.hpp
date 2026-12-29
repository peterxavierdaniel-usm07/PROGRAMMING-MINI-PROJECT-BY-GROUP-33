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

    Event events[4];
    Registration registrations[100];

    int totalEvents;
    int totalRegistrations;

    public:

    //event_management.cpp header
    EventSystem();
    void initializeEvents();
    void displayEvents();
    Event* findEvent(int eventCode);
    bool hasCapacity(int eventCode);

    //event_search.cpp header
    void searchEvent();
    void displayEventDetails(const Event* event);
    int findEventIndex(int eventCode);
    int countEventRegistrations(int eventCode);

    //system_management.cpp header
    void displayMenu();
    void saveData();
    void loadData();
    void runSystem();

    //registration.cpp
    void registerStudent();
    void viewRegistrations();
    void cancelRegistration();
    void   displayRegistrations();
};

#endif


