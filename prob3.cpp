// Purpouse of program:

// include libaries
#include <iostream>
#include <vector>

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

        // constructor for pizza class
        pizza(){

            type = 0;
            size = 0;
            cheeseToppings = 0;
            pepperoniToppings = 0;

        }

        // constructor for pizza class with parameters (overload)
        pizza(int t, int s, int ct, int pt){

            setType(t);
            setSize(s);
            setCheeseToppings(ct);
            setPepperoniToppings(pt);

        }

        // member functions for pizza class
        void setType(int t) { type = t; } // sets type of pizza
        void setSize(int s) { size = s; } // sets size of pizza
        void setCheeseToppings(int ct) { cheeseToppings = ct; } // sets number of cheese toppings
        void setPepperoniToppings(int pt) { pepperoniToppings = pt; } // sets number of pepperoni toppings
        void getInput(); // gets user input for pizza order
        double computePrice() const; // computes the price of the pizza
        void outputDescription() const; // outputs the description of the pizza

    // pizza private members
    private:

        // variables for pizza class
        int type; // type of pizza
        int size; // size of pizza
        int cheeseToppings; // number of cheese toppings
        int pepperoniToppings; // number of pepperoni toppings

};

// order class holding multiple pizzas
class order {

    // declares pizza vector to hold pizzas
    vector <pizza> pizzas;

    // order public members
    public:

        // member functions for order class 
        void addPizza(pizza& p) { pizzas.push_back(p); } // adds pizzas to order
        void addPizza(int t, int s, int ct, int pt) { pizzas.push_back(pizza(t, s, ct, pt)); } // adds pizza to order with parameters (overload)
        void outputOrder() const { // outputs the description of the order and total price
            
            double totalPrice = 0.0; // variable holding total price of order

            if (pizzas.empty()) { // checks if there's pizzas in order

                cout << "No pizzas in the order." << endl;

            } else { // if there are, outputs pizza descpription and adds the total price 

                for (size_t i = 0; i < pizzas.size(); i++) { // iterates through pizzas in order

                    cout << "Pizza #" << i + 1 << ": " << endl; // outputs pizza number
                    pizzas[i].outputDescription(); // outputs pizza descrpition 
                    totalPrice += pizzas[i].computePrice(); // adds pizza price to total price

                }

            cout << "Total Order Price: $" << totalPrice << "\n\n" << endl; // outputs total price of order

            }

        }

};

// main functoin
int main() {

    // creates pizza objects with parameters
    pizza pizza1(1, 2, 3, 4);
    pizza pizza2(2, 3, 1, 2);

    // outputs pizza descriptions and prices
    cout << "---- Pizza 1 ----\n" << endl; 
    pizza1.outputDescription();
    cout << "Price: $" << pizza1.computePrice() << "\n" << endl;
    cout << "---- Pizza 2 ----\n" << endl; 
    pizza2.outputDescription();
    cout << "Price: $" << pizza2.computePrice() << "\n" << endl;

    // create order 1 object and add pizzas to order
    order order1;
    order1.addPizza(pizza1);
    order1.addPizza(pizza2);

    // create order 2 object and add pizzas to order
    order order2;
    order2.addPizza(pizza1);
    order2.addPizza(pizza2);
    order2.addPizza(pizza1);

    // outputs order descriptions and prices
    order1.outputOrder();
    order2.outputOrder();

    return 0;

}

// pizza member functions
// prompts and stores user's order in memeber vars
void pizza::getInput() {

    cout << "What pizza would you like (1 = deep dish, 2 = tossed, 3 = pan)?: " << endl;
    cin >> type;
    cout << "What size would you like (1 = small, 2 = medium, 3 = large)?: " << endl;
    cin >> size;
    cout << "How many cheese toppings would you like?: " << endl;
    cin >> cheeseToppings;
    cout << "How many pepperoni toppings would you like?: " << endl;
    cin >> pepperoniToppings;

}

// computes order price dependent on size and number of toppings
double pizza::computePrice() const {

    if (size == 1) {

        return 10 + (2 * (cheeseToppings + pepperoniToppings));

    } 
    else if (size == 2) {

        return 14 + (2 * (cheeseToppings + pepperoniToppings));
    }
    else if (size == 3) {

        return 17 + (2 * (cheeseToppings + pepperoniToppings));
    }else {

        return 0.0;

    }

}

// outptus the described order and price
void pizza::outputDescription() const {

    if (type == 1) {

        if (size == 1) { cout << "You have ordered a small, deep dish pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }
        else if (size == 2) { cout << "You have ordered a medium, deep dish pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }
        else if (size == 3) { cout << "You have ordered a large, deep dish pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }

    } else if (type == 2) {

        if (size == 1) { cout << "You have ordered a small, tossed pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }
        else if (size == 2) { cout << "You have ordered a medium, tossed pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }
        else if (size == 3) { cout << "You have ordered a large, tossed pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }

    } else if (type == 3) {

        if (size == 1) { cout << "You have ordered a small, pan pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }
        else if (size == 2) { cout << "You have ordered a medium, pan pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }
        else if (size == 3) { cout << "You have ordered a large, pan pizza with " << cheeseToppings + pepperoniToppings << " toppings." <<endl; }

    }

}