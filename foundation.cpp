#include <iostream> // "BRING IN"
#include <vector>
#include <cmath>
using namespace std;

int increase_by_percentage(double& value, float percentage) {
    value += value * (percentage / 100.0);
    return value;
}

int main() {
    double amount = 1000.0;
    cout << "Current Amount: " << amount << endl;
    amount = increase_by_percentage(amount, 50);
    // double root = std::sqrt(16);
    // std::cout << "sqrt(" << 16 << ") = " << root << std::endl;

    cout << "Current Amount: " << amount << endl;

    int a =1;
    int& b = a; // REFERENCE VARIABLE, b IS AN ALIAS FOR a

    cout << a << " " << b << endl; // PRINTS 1 1

    a = 2;
    cout << a << " " << b << endl; // PRINTS 2 2, BECAUSE b IS A REFERENCE TO a

    b = 3;
    cout << a << " " << b << endl; // PRINTS 3 3, BECAUSE b IS A REFERENCE TO a

    vector<int> first_vector = {1, 2, 3};
    vector<int> second_vector;

    second_vector = first_vector; // COPY VECTOR, NOT REFERENCE

    first_vector[0] = 4; // MODIFY FIRST VECTOR
    cout << first_vector[0] << endl; // PRINTS 4 1, BECAUSE SECOND VECTOR IS A COPY OF FIRST VECTOR, NOT A REFERENCE
    cout << second_vector[0] << endl; // PRINTS 1, BECAUSE SECOND VECTOR IS A COPY OF FIRST VECTOR, NOT A REFERENCE

    // cout << "Hello, World!" << endl;
    
    // int transaction_id = 85;
    // double transaction_amount =19.99;
    // char contract_type = 'A';
    // bool has_balance = true;
    // int x = 0, y = 1, z = 2;
    
    // if(transaction_amount <= 20) {
    //     cout << "Small transaction to pretty cash" << endl;
    // }
    
    // string customer_name_first = "Jane";
    // string customer_name_last  = "Doe";
    // string customer_name = customer_name_first + customer_name_last;
    
    
    // // cin >> customer_name;
    // getline(cin, customer_name);
    
    // customer_name = customer_name_first + customer_name_last;
    // cout << "Customer name: " << customer_name << endl;
    
    // int number[5] = {1,2,3,4,5};
    // cout << number[0];
    
    // string customer_name_array[] = {"Big McLargehuge"};
    // string secret_customer_name_array[] = {"Roll Fizzlebeef\n\n"};

    // cout << customer_name_array[0];

    // vector<int> vector_test;
    // vector_test.push_back(7);
    // vector_test.push_back(17);
    // vector_test.push_back(71);
    // cout << vector_test[0] << endl;
    // cout << vector_test[1] << endl;
    // cout << vector_test[2] << endl;
    // // cout << vector_test[3] << endl; // OUT OF BOUNDS ERROR
    // // cout << vector_test.at(3) << endl; // OUT OF BOUNDS ERROR, but with an exception


    // vector_test.resize(10); // RESIZE VECTOR TO 10 ELEMENTS, THEN PRINT SIZE

    // for (int i = 0; i < vector_test.size(); i++) {
    //     cout << vector_test[i] << endl;
    // }

    
    
}

