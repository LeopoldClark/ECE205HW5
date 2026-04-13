// Purpouse of program: accepts user inputs to customize and order a pizza which will then output the order and calcuale the price

// include libaries
#include <iostream>

// set standard namesapce
using namespace std;

// declare pizza class
class pizza {

    // pizza public members
    public:

        // static const variables for pizza
        //types
        static const int deepdish = 1;
        static const int tossed = 2;
        static const int pan = 3;
        //sizes
        static const int small = 1;
        static const int medium = 2;
        static const int large = 3;

        // member functions for pizza class
        void setType(int type1) { type = type1; } // sets type of pizza
        void setSize(int size1) { size = size1; } // sets size of pizza
        void setToppings(int toppings1) { toppings = toppings1; } // sets number of toppings
        void getInput(); // gets user input for pizza order
        void computePrice(); // computes the price of the pizza
        void outputDescription(); // outputs the description of the pizza

    // pizza private members
    private:

        // variables for pizza class
        int type; // type of pizza
        int size; // size of pizza
        int toppings; // number of toppings
        int price; // price of pizza

};

// main function
int main() {

    // create pizza object and call member functions to get order, compute price, and describe order
    pizza order1;
    order1.getInput();
    order1.computePrice();
    order1.outputDescription();

    return 0;
}

// pizza member functions
// prompts and stores user's order in memeber vars
void pizza::getInput() {

    cout << "What pizza would you like (1 = deep dish, 2 = tossed, 3 = pan)?: " << endl;
    cin >> type;
    cout << "What size would you like (1 = small, 2 = medium, 3 = large)?: " << endl;
    cin >> size;
    cout << "How many toppings would you like?: " << endl;
    cin >> toppings;

}

// comoutes order price dependent on size and number of toppings
void pizza::computePrice() {

    if (size == 1) { price = 10 + (2 * toppings); }
    else if (size == 2) { price = 14 + (2 * toppings); }
    else if (size == 3) { price = 17 + (2 * toppings); }

}

// outptus the described order and price
void pizza::outputDescription() {

    if (type == 1) {

        if (size == 1) { cout << "You have ordered a small, deep dish pizza with " << toppings << " toppings costing: $" << price << endl; }
        else if (size == 2) { cout << "You have ordered a medium, deep dish pizza with " << toppings << " toppings costing: $" << price << endl; }
        else if (size == 3) { cout << "You have ordered a large, deep dish pizza with " << toppings << " toppings costing: $" << price << endl; }

    } else if (type == 2) {

        if (size == 1) { cout << "You have ordered a small, tossed pizza with " << toppings << " toppings costing: $" << price << endl; }
        else if (size == 2) { cout << "You have ordered a medium, tossed pizza with " << toppings << " toppings costing: $" << price << endl; }
        else if (size == 3) { cout << "You have ordered a large, tossed pizza with " << toppings << " toppings costing: $" << price << endl; }

    } else if (type == 3) {

        if (size == 1) { cout << "You have ordered a small, pan pizza with " << toppings << " toppings costing: $" << price << endl; }
        else if (size == 2) { cout << "You have ordered a medium, pan pizza with " << toppings << " toppings costing: $" << price << endl; }
        else if (size == 3) { cout << "You have ordered a large, pan pizza with " << toppings << " toppings costing: $" << price << endl; }

    }

}