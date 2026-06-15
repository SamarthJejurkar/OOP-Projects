#include <iostream>

using namespace std;

class Counter {
    static int count ;
    //  THE 'static' DECLARATION
    // This tells the compiler that 'count' is a class-level variable.
    // It is NOT duplicated for each object. Instead, all objects of this class 
    // share a single, common memory location for 'count'.
    
    public:
    Counter(){
        count++;
       show();
    }
    
    void show(){
        system("cls");
         cout<<"The total number of objects is "<<count;
         //  UNDERSTANDING system("cls")
        // This is an Operating System call that instructs the Windows console to Clear the Screen.
        // It acts like an eraser on a physical whiteboard. When multiple objects are created sequentially,
        // it clears the previous output so fast that it creates the illusion of a live-updating value.
        
    }
};

int Counter :: count = 0;
// THE DEFINITION & INITIALIZATION (Crucial for Static Variables)
// Syntax: DataType ClassName :: VariableName = Value;
// Why is this outside the class? 
// The declaration inside the class just specifies the variable exists. This line actually 
// allocates physical memory for 'count' in the global/static storage area of the RAM. 
// It happens exactly ONCE when the program starts, long before any objects are created.

int main() {
    
    Counter C1, C2;
    
 
    return 0;
}