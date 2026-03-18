#include <string>
#include <iostream>
using namespace std;

// CMD + SHIFT + B TO BUILD AND RUN THE PROGRAM
// or clang++ -o pointer pointer.cpp && ./pointer


class hero {
    public:
    string name;
    string job;
    
public:
    hero() {
        this->name = "";
        this->job = "";
    }

    hero(string name, string job) {
        this->name = name; // THIS POINTER, REFERS TO THE CURRENT OBJECT, USED TO DISAMBIGUATE BETWEEN MEMBER VARIABLES AND PARAMETERS WITH THE SAME NAME
        this->job = job;

    }
};

int main() {
    // stack allocation, MEMORY IS ALLOCATED ON THE STACK, AUTOMATICALLY DEALLOCATED WHEN THE SCOPE IS EXITED
    // parameters, local variables, and objects created without new operator are allocated on the stack

    // heap allocation, MEMORY IS ALLOCATED ON THE HEAP, MUST BE MANUALLY DEALLOCATED USING delete OPERATOR
    
    // new operator allocates memory on the heap and returns a pointer to the allocated memory, which can be used to access the object or variable stored in that memory location

    // pointer to a hero object, MEMORY IS ALLOCATED ON THE HEAP, MUST BE MANUALLY DEALLOCATED USING delete OPERATOR

    // * POINTER DECLARATION, DECLARES A POINTER TO A HERO OBJECT, THE * INDICATES THAT THIS IS A POINTER, NOT AN OBJECT 
    // before a variable the * indicates that you want to get the value at the address *x

    //& ADDRESS OF OPERATOR, GETS THE MEMORY ADDRESS OF A VARIABLE, USED TO ASSIGN A VALUE TO A POINTER &x &vm_lobby

    // -> ARROW OPERATOR, USED TO ACCESS MEMBERS OF AN OBJECT THROUGH A POINTER, vm_lobby->print_details() IS EQUIVALENT TO (*vm_lobby).print_details()

    int x = 3;

    int* y; // DECLARE A POINTER TO AN INTEGER, THE * INDICATES THAT THIS IS A POINTER, NOT AN INTEGER
    y = &x; // ASSIGN THE ADDRESS OF x TO y, NOW y POINTS TO x

    *y = 5; // DEREFERENCE y TO ASSIGN A NEW VALUE TO x THROUGH THE POINTER, NOW x IS 5

    cout << y << endl; // PRINTS THE MEMORY ADDRESS OF x
    cout << *y << endl; // PRINTS THE VALUE OF x THROUGH THE POINTER

    cout << y[0] << endl; // PRINTS THE VALUE OF x THROUGH THE POINTER, BECAUSE y[0] IS EQUIVALENT TO *y

    // working objects and pointers

    // create two pointers to hero object
    hero* h1;
    hero* h2;

    h1 = new hero; // ALLOCATE MEMORY FOR A HERO OBJECT ON THE HEAP AND ASSIGN THE ADDRESS TO h1
    h2 = new hero("Hercules", "Big Guy"); // ALLOCATE MEMORY FOR A HERO OBJECT

    cout << h1->name << " has the job: " << h1->job << endl; // PRINTS THE NAME AND JOB OF THE HERO OBJECT POINTED TO BY h1, WHICH IS AN EMPTY STRING FOR BOTH NAME AND JOB
    cout << h2->name << " has the job: " << h2->job << endl; // PRINTS THE NAME AND JOB OF THE HERO OBJECT POINTED TO BY h2, WHICH IS "Hercules" AND "Big Guy"

    hero* hero_array;
    hero_array = new hero[5]; // ALLOCATE MEMORY FOR AN ARRAY OF 5 HERO OBJECTS ON THE HEAP AND ASSIGN THE ADDRESS TO hero_array
    hero_array[3].name = "Achilles"; // ASSIGN A NAME TO THE 4TH HERO OBJECT IN THE ARRAY, WHICH IS INDEX 3

    for(int i = 0; i<5; i++){
        cout << hero_array[i].name << endl; // PRINTS THE NAME OF EACH HERO OBJECT IN THE ARRAY, WHICH IS AN EMPTY STRING FOR ALL HEROES EXCEPT THE 4TH HERO, WHICH IS "Achilles"
    }

    delete h1; // DEALLOCATE THE MEMORY ALLOCATED FOR THE HERO OBJECT POINTED TO BY h1
    delete[] hero_array; // DEALLOCATE THE MEMORY ALLOCATED FOR THE ARRAY OF HERO OBJECTS POINTED TO BY hero_array

    h2 = NULL; // SET h2 TO NULL, INDICATING THAT IT NO LONGER POINTS TO A VALID HERO OBJECT, THIS IS GOOD PRACTICE TO AVOID DANGLING POINTERS, WHICH ARE POINTERS THAT POINT TO MEMORY THAT HAS BEEN DEALLOCATED

}