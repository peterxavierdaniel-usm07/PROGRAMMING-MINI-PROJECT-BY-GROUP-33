#include "event_system.hpp"

//Search for an event
void EventSystem::searchEvent(){
    int code;

    cout << "\nEnter Event Code to search: ";

    if(!(cin >> code)){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid Event Code.\n";
        return;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    int index = findEventIndex(code);

    if(index == -1){
        cout << "Event not found.\n";
    }else{
        //Pointer stores the address of the selected event
        Event* selectedEvent = &events[index];

        displayEventDetails(selectedEvent);
    }
}

//Display event details using a pointer
void EventSystem::displayEventDetails(const Event* event){
    cout << "\n===== EVENT DETAILS =====\n";
    cout << "Event Code: " << event->eventCode << endl;
    cout << "Event Name: " << event->eventName << endl;
    cout << "Event Date: " << event->eventDate << endl;
    cout << "Capacity: " << event->capacity << endl;
    cout << "Registered Students: "
         << countEventRegistrations(event->eventCode) << endl;
}

//Find the position of an event
int EventSystem::findEventIndex(int eventCode){
    for(int i = 0; i < totalEvents; i++){
        if(events[i].eventCode == eventCode){
            return i;
        }
    }
    return -1;
}

//Count students registered for an event
int EventSystem::countEventRegistrations(int eventCode){
    int count = 0;
    for(int i = 0; i < totalRegistrations; i++){
        if(registrations[i].eventCode == eventCode){
            count++;
        }
    }
    return count;
}
