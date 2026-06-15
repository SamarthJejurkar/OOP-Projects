#include <iostream>
#include <cmath>
using namespace std;

class Distance {
    int feet;
    float inches;

public:
    Distance() {
        feet = 0;
        inches = 0.0;
    }

    Distance(int f, float in) {
        feet = f;
        inches = in;
    }

    void input() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
        cin.ignore();
    }

    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    // Passing objects as parameters to add your distance and my distance
    void addDistances(Distance d1, Distance d2) {
        feet = d1.feet + d2.feet;
        inches = d1.inches + d2.inches;

        // Coverting 12 inches into 1 foot
        if (inches >= 12.0) {
            feet += (int)(inches / 12);
            inches = fmod(inches, 12.0);
        }
    }

    // Returning an object to find the total sum
    Distance totalSum(Distance d) {
        Distance temp;
        temp.feet = feet + d.feet;
        temp.inches = inches + d.inches;

        if (temp.inches >= 12.0) {
            temp.feet += (int)(temp.inches / 12);
            temp.inches = fmod(temp.inches, 12.0);
        }
        return temp;
    }
};

int main() {
    Distance yourDist, myDist, totalDist1, totalDist2;
    int choice;

    do {
        system("cls");
        cout << "-------------Distance Menu------------" << endl;
        cout << "1:- Input Distances (Your Dist & My Dist)" << endl;
        cout << "2:- Add Distances (By Passing Objects)" << endl;
        cout << "3:- Add Distances (By Returning Object)" << endl;
        cout << "4:- Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                cout << "\n--- Enter Your Distance ---" << endl;
                yourDist.input();
                cout << "\n--- Enter My Distance ---" << endl;
                myDist.input();
                
                cout << "\nDistances saved! Press Enter to continue...";
                cin.get();
                break;

            case 2:
                cout << "\n--- Adding via Passing Parameters ---" << endl;
                totalDist1.addDistances(yourDist, myDist);
                cout << "Total Combined Distance: ";
                totalDist1.display();
                
                cout << "\nPress Enter to continue...";
                cin.get();
                break;

            case 3:
                cout << "\n--- Adding via Returning an Object ---" << endl;
                totalDist2 = yourDist.totalSum(myDist);
                cout << "Total Combined Distance: ";
                totalDist2.display();
                
                cout << "\nPress Enter to continue...";
                cin.get();
                break;

            case 4:
                exit(0);

            default:
                cout << "Invalid choice! Press Enter to try again.";
                cin.get();
        }
    } while (true);

    return 0;
}

/* ================================================================================
💡 THE TWO-PASS RULE OF CLASS COMPILATION IN C++
================================================================================

In regular C++ procedural code (like inside main()), the compiler reads strictly 
from top to bottom. If you try to use a variable or function before declaring it, 
you get a "not declared in this scope" compilation error.

However, inside a Class definition, the rules change entirely. The C++ compiler 
processes a class block using a "Two-Pass" parsing mechanism:

--------------------------------------------------------------------------------
PASS 1: The Blueprint Pass (Declaration Scanning)
--------------------------------------------------------------------------------
The compiler sweeps through the class from the opening brace '{' to the closing 
brace '};'. It notes down and remembers:
- The names and data types of all data members (e.g., 'int feet; float inches;').
- The signatures/prototypes of all member functions and constructors.

During this first pass, it doesn't look at or evaluate the actual logic written 
inside the bodies of your functions or constructors. It just maps out the structural 
skeleton of the class.

--------------------------------------------------------------------------------
PASS 2: The Implementation Pass (Method Compilation)
--------------------------------------------------------------------------------
Once Pass 1 is complete and the compiler has a full memory map of every member 
inside the class, it goes back to the top and begins compiling the actual code 
inside the function and constructor bodies.

👉 WHY THIS MATTERS:
Because of Pass 1, when the compiler arrives at the constructor definitions or 
methods at the top of the file, it can perfectly assign values to variables like 
'feet' and 'inches' even if they are defined further down at the bottom of the private section.
================================================================================
*/