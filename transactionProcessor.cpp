#include <iostream>
#include <string>
#include <vector>
#include <memory> // for std::unique_ptr, std::make_unique
#include <algorithm> // for std::transform
#include <cctype> // for std::toupper, std::isspace

// Transaction struct: defines what data a single transaction holds .
// A struct is like a class where everything is public by default.

struct Transaction {
    std::string accountId;
    double amount;

    // Constructor is called automatically when a Transaction object is created.
    Transaction(const std::string& id, double amt)
        :accountId(id), amount(amt) {}
};

// Class owns the DB (vector) and will handle adding, validations, processing, and reporting of transactions.

class TransactionProcessor {
    private:
    // simulated DB - vector pf unique_ptrs
    // TransactionProcessor OWNS all the Transaction objects

    std::vector<std::unique_ptr<Transaction>> db;

    // Helper: normalize accountId via pointer -- reading/updating fields
    void processTransaction(Transaction* tx) {
        //Remove leading/trailing spaces
        std::string& id = tx->accountId;
        // Erase leading spaces
        id.erase(id.begin(), std::find_if(id.begin(), id.end(),
            [](unsigned char ch) {return !std::isspace(ch);}));

        // Uppercase accountId
        std::transform(id.begin(), id.end(), id.begin(),
            [](unsigned char ch) { return std::toupper(ch); });

        // Round amount to 2 decimal places 
        tx->amount = static_cast<int>(tx->amount * 100 + 0.5) / 100.0;
    }

    // ----Helper: Validate the transaction, returns true is valid, false if rejected
    bool validateTransaction(const Transaction* tx) {
        if (tx->accountId.empty()) {
            std::cout << " [REJECTED] Account Id cannot be empty." << std::endl;
            return false;
        }
        if (tx->amount <= 0) {
            std::cout << " [REJECTED] Amount must be greater than 0. Got: " << tx->amount << std::endl;
            return false;
        }
        return true;
    }

    public:
    // placeholder for steps 3-5

    // Step 3: Prompt user, allocate on heap, process, validate, and store
    void addTransaction() {
        std::string accountId;
        double amount;

    // Get user imput
    std::cout << "\nEnter Account ID: ";
    std::getline(std::cin, accountId); // read entire line to allow spaces

    std::cout << "Enter Amount: ";
    std::cin >> amount;
    std::cin.ignore(); //clear newline from input buffer

    // Allocate transaction on the HEAP using make_unique
    auto tx = std::make_unique<Transaction>(accountId, amount);

    // Process through pointer = normalize fields
    // tx.get() returns a raw pointer to the Transaction object owned by the unique_ptr
    processTransaction(tx.get());

    std::cout << " Processing: accountId=\"" << tx->accountId << "\", amount=" << tx->amount << std::endl;
    
    // Validate - reject bad transactions
    if (!validateTransaction(tx.get())) {
        std::cout << " Transaction rejected." << std::endl;
        return; // unique_ptr will automatically clean up the Transaction object when it goes out of scope

    }

    // Store in simulated DB
    std::cout<< " [Accepted] Stored at memory address: " << tx.get() << std::endl;
    db.push_back(std::move(tx)); // transfer ownership of the Transaction object to the vector

    }

    // Step 4: Print all stored transactions + memory address
    void listTransaction() const {
        std::cout << "\n==== Stored Transactions ====" << std::endl;

        if (db.empty()) {
            std::cout << "  (no transactions stored)" << std::endl;
            return;
        }

        for (size_t i=0; i < db.size(); i++) {
            // db[i] is a unique_ptr<Transaction>, so we use -> to access the Transaction members
            const Transaction* tx = db[i].get();

            std::cout << "  [" << i + 1 <<"] "
                      << "Account: " << tx->accountId
                      << " |  Amount: " << tx->amount
                      << " | Address: " << tx 
                      << std::endl;
        }

        std::cout << "Total: " <<db.size() << " transaction(s)" << std::endl;
        std::cout << "============================" << std::endl;
    }

    // Returns how many transactions are stored
    int getCount() const {
        return db.size();
    }
};

int main () {
    std::cout << "===Transaction Processor ===" << std::endl;
    
    TransactionProcessor processor;
    int choice = 0;

    while(true) {
        //Display Menu
        std::cout << "\n--- Menu ---" << std::endl;
        std::cout << "1. Add Transaction" << std::endl;
        std::cout << "2. List Transactions" << std::endl;
        std::cout << "3. Exit" << std::endl;
        std::cout << "Enter choice: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            choice = -1;
        } else {
            std::cin.ignore();
        }

        switch (choice) {
            case 1:
            processor.addTransaction();
            break;
            case 2:
            processor.listTransaction();
            break;
            case 3:
            std::cout << "\nExiting... " <<processor.getCount()
                      << " transaction(s) in DB." << std::endl;
            std::cout << "Memory cleaned up automatically by unique_ptr." << std::endl;
            return 0; //processor goes out of scope -> db destroyed -> unique_ptrs freed -> Transactions cleaned up
            default:
            std::cout << "Invalid choice. Please enter 1, 2, or 3." << std::endl;
        }
    }
}