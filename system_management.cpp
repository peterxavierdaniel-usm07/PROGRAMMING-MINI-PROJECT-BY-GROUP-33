#include "event_system.hpp"

//Display the menu
void EventSystem::displayMenu(){
    cout << "========University Event Registration System=======\n\n";
    cout << "1. Display Available Events\n";
    cout << "2. Register Student\n";
    cout << "3. Display Students Registration\n";
    cout << "4. Search for an event\n";
    cout << "4. Cancel Registration\n";
    cout << "5. Exit Program\n\n";
    cout << "Enter your choice: ";

}


//Save the registration data
void EventSystem::saveData(){
    ofstream file("registration.txt");

    if(!file){
        cout << "Sorry. Cannot save this data.";
        return;
    }

        file << "University Event Registration List\n";
        file << string(60, '=') << endl;
        file << left << setw(15) << "Matric Number"
             << left << setw(35) << "Student Name"
             << right << setw(10) << "Event Code" << endl;
        file << string(60, '-') << endl;

        
        for(int i = 0; i < totalRegistrations; i++){  
            file << left << setw(15) << registrations[i].matricNumber
                 << left << setw(35) << registrations[i].studentName
                 << right << setw(10) << registrations[i].eventCode << "\n";
        } file.close();
        
    }


//Load the registration data
void EventSystem::loadData(){
    ifstream file("registration.txt");

    if(!file){
        return;
    }

    string line;
    for(int i = 0; i < 4; i++){
        getline(file, line);
    }

    while(getline(file, line)&& totalRegistrations < 100){
        
        if(line.length() < 51){
            continue ;
        }

        string matricNumberText = line.substr(0, 15) ;
        string studentNameText = line.substr(15, 35) ;
        string eventCodeText = line.substr(50);

        size_t lastChar = studentNameText.find_last_not_of(' ');
        if(lastChar != string::npos){
            studentNameText = studentNameText.substr(0, lastChar + 1);
        }

        try{
            registrations[totalRegistrations].matricNumber = stoi(matricNumberText);
            registrations[totalRegistrations].studentName = studentNameText;
            registrations[totalRegistrations].eventCode = stoi(eventCodeText);
            totalRegistrations++;
        }catch(...){
            continue;
        }
        
    }file.close();
}


//Run the choice
void EventSystem::runSystem(){

    loadData();

    int choice ;

    do{

        displayMenu();
            cin >> choice;

            if(cin.fail()){
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(),'\n');

                cout << "Invalid input. Please enter a number.\n";
                continue;

            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            switch(choice){
                case 1:
                displayEvents();
                break;

                case 2:
                registerStudent();
                break;

                case 3:
                displayRegistrations();
                break;

                case 4:
                searchEvent();
                break;

                case 5:
                cancelRegistration();
                break;

                case 6:
                saveData();
                cout << "Registrations saved. Thank you very much !";
                break;

                default:
                cout << "Invalid choice. Please enter 1 to 6 for the choice.\n" ;


            }

        
    }while(choice!=6);
}