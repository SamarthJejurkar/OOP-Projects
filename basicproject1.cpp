#include <iostream>
#include <cstring>
#include <cstdlib> 
using namespace std;

class player {
    int age;
    char name[40], team[40];
    
public:
    player() {
        cout << "Enter player name: ";
        cin.getline(name, 40);
        cout << "Enter player's team: ";
        cin.getline(team, 40);
        cout << "Enter player's age: ";
        cin >> age;
        cin.ignore(); 
    }

    void input() {
        cout << "Enter player name: ";
        cin.getline(name, 40); 
        cout << "Enter player's team: ";
        cin.getline(team, 40);
        cout << "Enter player's age: ";
        cin >> age;
        cin.ignore(); 
    }
    
    void display() {
        cout << "\n--- Player Details ---" << endl;
        cout << "Name of player : " << name << endl;
        cout << "Team of player : " << team << endl;
        cout << "Age of player  : " << age << endl;
        cout << "----------------------" << endl;
        
        
        cout << "\nPress Enter to continue...";
        cin.get(); 
    }
    
    void change(const char n[40], const char t[40], int a) {
        strcpy(name, n);
        strcpy(team, t);
        age = a;
    }
};

int main() {
    player p1;
    int choice;
    
    do {
        system("cls"); 
        cout << "-------------Main Menu------------" << endl;
        cout << "1:- Input data" << endl;
        cout << "2:- Display data" << endl;
        cout << "3:- Change data (Preset)" << endl;
        cout << "4:- Exit " << endl;
        cout << "Enter any Choice: ";
        cin >> choice;
        cin.ignore(); 
        
        switch(choice) {
            case 1:
                p1.input();
                break;
                
            case 2:
                p1.display();
                break;
                
            case 3:
                p1.change("Virat", "India", 31);
                cout << "Data changed Press Enter to continue...";
                cin.get();
                break;
                
            case 4:
                exit(0); 
                
            default:
                cout << "Enter a valid choice! Press Enter to try again.";
                cin.get();
        }
        
    } while (true);
    
    return 0;
}