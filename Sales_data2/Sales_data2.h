#pragma once

#include <iostream>
#include <string>

using namespace std;


// =========================
// Sales_data CLASS
// =========================

class Sales_data {

private:

    string bookNo;
    unsigned units_sold = 0;
    double revenue = 0.0;


public:

    Sales_data() = default;

    Sales_data(string isbn, unsigned units, double price);


    string isbn() const;

    double avg_price() const;


    void combine(const Sales_data& rhs);


    // Non-member functions

    friend istream& read(istream& is, Sales_data& item);

    friend ostream& print(ostream& os, const Sales_data& item);

};


// Non-member function declarations

Sales_data add(const Sales_data& lhs, const Sales_data& rhs);



// =========================
// Exercise 7.9
// =========================

class Person {

private:

    string name;
    string address;


public:

    Person() = default;


    friend istream& read(istream& is, Person& person);

    friend ostream& print(ostream& os, const Person& person);

};
