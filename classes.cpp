#include <iostream>
using namespace std;
class vending_machine {
    private:
        float item_price_ = 3.75;
        float credit_ = 0;

    public:
        float money_collected;
        int inventory;
    
    public:
        vending_machine() {
            money_collected = 0.0;
            inventory = 0;
        }

        vending_machine(int starting_inventory, float starting_money_collected){
            inventory = starting_inventory;
            money_collected = starting_money_collected;

        }

        // DESTRUCTOR, CALLED WHEN AN OBJECT OF THE CLASS IS DESTROYED, CAN BE USED TO CLEAN UP RESOURCES OR PERFORM OTHER TASKS WHEN AN OBJECT IS NO LONGER NEEDED
        ~vending_machine() {

        }

        void print_details() {
            cout << "Inventory: " << inventory << endl;
            cout << "Money Collected: " << money_collected << endl;
            cout << "Credit: " << credit_ << endl;
            cout << "Item Price: " << item_price_ << endl;
        }

        // Operator Overloading
        // --vm_lobby; // PRE-DECREMENT OPERATOR, DECREASES INVENTORY BY 1
        // vm_lobby--; // POST-DECREMENT OPERATOR, DECREASES INVENTORY BY 1
        void operator --(int) { // the int determines if this is a prefix or postfix operator, if int is present, it's a postfix operator
            inventory--;

        } 

        // reuse the stream in operator to add credits
        float operator >> (float added_credit) { // OVERLOADS THE >> OPERATOR TO ADD CREDIT TO THE VENDING MACHINE
            credit_ += added_credit;
            return credit_;
        }

        // overriding the ! operator to indicate a transaction couldn't be completed
        bool operator !() { // OVERLOADS THE ! OPERATOR TO CHECK IF A TRANSACTION CAN BE COMPLETED
            return (inventory <= 0 || credit_ < item_price_); // IF INVENTORY IS 0 OR CREDIT IS LESS THAN ITEM PRICE, RETURN TRUE, INDICATING A TRANSACTION CANNOT BE COMPLETED
        }

        friend vending_machine operator * (vending_machine, int); // DECLARE A FRIEND FUNCTION TO OVERLOAD THE * OPERATOR TO MULTIPLY THE INVENTORY BY A SCALAR VALUE
        // friend vending_machine destroy_everything(vending_machine, int); // DECLARE A FRIEND FUNCTION TO DESTROY THE VENDING MACHINE, SETTING INVENTORY TO 0 AND MONEY COLLECTED TO 0
};

class snack_machine: public vending_machine {}; // INHERITANCE, SNACK_MACHINE IS A DERIVED CLASS OF VENDING_MACHINE, IT INHERITS ALL THE MEMBERS OF VENDING_MACHINE, BUT CAN ALSO HAVE ITS OWN MEMBERS AND FUNCTIONS

vending_machine operator * (vending_machine vm, int increase_percentage) {
    vending_machine new_vm(vm.inventory, vm.money_collected); // CREATE A NEW VENDING MACHINE WITH THE SAME INVENTORY AND MONEY COLLECTED AS THE ORIGINAL VENDING MACHINE
    new_vm.item_price_ = vm.item_price_ + vm.item_price_* (increase_percentage / 100.0); // INCREASE THE ITEM PRICE BY THE SPECIFIED PERCENTAGE
    new_vm.credit_ = vm.credit_; // COPY THE CREDIT FROM THE ORIGINAL VENDING MACHINE TO THE NEW VENDING MACHINE
    return new_vm; // RETURN A NEW VENDING MACHINE WITH DEFAULT VALUES

}



int main()
{
    vending_machine vm_lobby;
    vending_machine vm_hall(5, 0.0f);
    
    vm_hall--; // POST-DECREMENT OPERATOR, DECREASES INVENTORY BY 1
    float current_credit = vm_lobby >> 5.5; // ADD 5.5 CREDITS TO THE VENDING MACHINE USING THE OVERLOADED >> OPERATOR

    vm_hall = vm_hall * 20;


    vm_lobby.print_details();
    cout << endl;
    vm_hall.print_details();

    if (!vm_lobby) {
        cout << "Not able to complete transaction" << endl;
}
    if (!vm_hall) {
        cout << "Hall: Not able to complete transaction" << endl;
    }
    return 0;
}