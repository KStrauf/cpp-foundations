#include <iostream>
#include <string>

// Step 1: Simple Record class
class Record {
    private: 
    std::string name;
    double amount;

    public:
    Record(const std::string& n, double a) : name(n), amount(a) {}

    void print() const {
        std::cout << "Record: name = " <<name << ", amount = " << amount << std::endl;
    }

    void setAmount(double a) {amount = a;}
    double getAmount() const {return amount;}
};

int main() {
    // Step 2: Allocate on the heap
    Record* recPtr = new Record("Alice", 100.0); // Allocate a new Record on the heap, recPtr is a pointer to the Record object

    std::cout << "Heap-allocated Record at address:  " << recPtr << std::endl; // Print the memory address of the Record object
    recPtr->print();

    // Step 3: Modify and print via pointer
    recPtr->setAmount(150.0);
    std::cout << "After Update: " << std::endl;
    recPtr->print();

    // Step 4: Deallocate and null the pointer
    delete recPtr;
    recPtr = nullptr; // Prevents accidental use after delete

    // Uncommenting this line would cause a crash (use-after-free) because recPtr is now a dangling pointer
    // recPtr->print();

    return 0;

}