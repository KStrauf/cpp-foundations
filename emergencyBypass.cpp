#include <iostream>
#include <string>

// Step 1: Transaction Class with private status

class Transaction {
    private:
    std::string status; 

    // friend declaration grants emegencyUnlock() special access to private members of Transaction class
    friend void emergencyUnlock(Transaction* tx);

    public:
    // Constructor - sets initial status to "Locked"
    Transaction() : status("Locked") {}

    // Getter - read-only access to status. No setter exists.
    std::string getStatus() const {
        return status;
    }

    // Normal API intentinally does not allow changing status directly. Safety rule in Prod. 
};

// Step 2: Emergency Bypass Function
// Function is declared as a 'friend' inside transaction it can reach directly into private members. Emergency patch bypasses normal API to force stuck transaction to "Unlocked" status. 

void emergencyUnlock(Transaction* tx) {
    tx->status = "Active"; // Directly modify private status, bypassing normal API restrictions. 
}

int main() {
    Transaction tx;
    std::cout << "Before bypass:  " << tx.getStatus() << std::endl;

    // Emergency bypass to unlock the transaction
    emergencyUnlock(&tx);

    std::cout << "After bypass:  " << tx.getStatus() << std::endl;
    return 0;
}
