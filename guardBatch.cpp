#include <iostream>

//Step: 1 Transaction Processor class with encapsulated state.
//Batch total is PRIVATE, no outside code can touch it directly (protected data integrity). Only way to change batch total is through validated public methods. 

class TransactionProcessor {
    private:
    double currentBatchTotal; //ENCAPSULATED STATE - hidden from main

    public:
    // CONSTRUCTOR - initializes batch total to 0
    TransactionProcessor() {
        currentBatchTotal = 0.0;
    }

    // --Step 2: Add to batch with validation. Only way to modify currentBatchTotal. Negative values are rejected to protect data integrity.
    void addToBatch(double amount) {
        if (amount < 0) {
            std::cout << "Log REJECTED invalid transaction (" << amount 
                      << "): Negative values are not allowed." << std::endl;
        } else {
            currentBatchTotal += amount;
            std::cout << "Log: Added " << amount 
                      << " | Batch Total: " << currentBatchTotal << std::endl;
        }
    }

    // --Step 3a: Safe getter for batch total. Returns the value without exposing the variable itself.
    double getTotal() const {
        return currentBatchTotal;
    }

    // --Step 3b: Legacy interface - raw memory address. Returns the memory address of currentBatchTotal as a void* pointer. 
    // This is a legacy method that exposes the memory address of the batch total. It is not recommended for use, but provided for backward compatibility.
    void* getRawAddress() {
        return &currentBatchTotal;
    }
};

int main() {
    std::cout << "=== Guraded Batch Total ===" << std::endl;

    // Step 4: Heap Allocation using new operator. Allocate processor on the HEAP instead of stack. 'new' returns a POINTER to the object. User must manually delete the object to free memory.

    TransactionProcessor* processor = new TransactionProcessor();

    // Method call uses instead of dot operator because processor is a pointer.

    // Valid transactions
    processor->addToBatch(500.00);
    processor->addToBatch(250.75);

    // Invalid transaction (Bug from TICKET #INC-909) --Should be REJECTED
    processor->addToBatch(-99.00);
    processor->addToBatch(-1.50);

    // Another valid transaction after rejections
    processor->addToBatch(100.00);

    // Print safe total
    std::cout << "\nBatch Total (via getTotal): " << processor->getTotal() << std::endl;

    // Legacy interface - get raw memory address
    void* rawAddr = processor->getRawAddress();
    std::cout << "Raw address of batch total: " << rawAddr << std::endl;

    // Demonstrate what legacy systems might do with the raw address (not recommended):
    // Cast the void* back to a double* and read the value directly from memory (bypassing validation, not recommended)
    double* legacyPtr = static_cast<double*>(rawAddr);
    std::cout << "Value read via raw pointer:  " << *legacyPtr << std::endl;

    // Print the address of the processor object itself (heap address)
    std::cout << "Address of processor object: " << processor << std::endl;

    // Cleanup: free the heap memory
    delete processor; // Must manually delete to avoid memory leak
    processor = nullptr; // Set pointer to nullptr after deletion for safety

    std::cout << "\nMemory freed. Program complete" << std::endl;
    return 0;
}