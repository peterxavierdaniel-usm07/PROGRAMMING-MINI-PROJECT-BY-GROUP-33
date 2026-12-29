#include "event_system.hpp"

//Constructor: set the counters and create the events
EventSystem::EventSystem(){
    totalEvents = 0;
    totalRegistrations = 0;
    initializeEvents();
}

//Initialize the university events
void EventSystem::initializeEvents(){
    events[0] = {101, "Tech Talk: AI", "15/01/2027", 50};
    events[1] = {102, "Career Fair", "03/02/2027", 100};
    events[2] = {103, "Coding Competition", "20/02/2027", 30};
    events[3] = {104, "Cultural Night", "12/03/2027", 80};
    totalEvents = 4;
}

//Display all events and the seats left
void EventSystem::displayEvents(){
    cout << "\n===== AVAILABLE EVENTS =====\n";
    cout << left << setw(8) << "Code"
         << setw(25) << "Event Name"
         << setw(15) << "Date"
         << "Seats Left" << endl;
    cout << string(58, '-') << endl;

    for(int i = 0; i < totalEvents; i++){
        cout << left << setw(8) << events[i].eventCode
             << setw(25) << events[i].eventName
             << setw(15) << events[i].eventDate;

        if(hasCapacity(events[i].eventCode)){
            cout << events[i].capacity - countEventRegistrations(events[i].eventCode)
                 << endl;
        }else{
            cout << "FULL" << endl;
        }
    }
}

//Find an event: returns a pointer to it, or nullptr if not found
Event* EventSystem::findEvent(int eventCode){
    int index = findEventIndex(eventCode);   //defined in event_search.cpp

    if(index == -1){
        return nullptr;
    }
    return &events[index];
}

//Check whether an event still has a free seat
bool EventSystem::hasCapacity(int eventCode){
    Event* event = findEvent(eventCode);

    if(event == nullptr){
        return false;
    }
    return countEventRegistrations(eventCode) < event->capacity;
}