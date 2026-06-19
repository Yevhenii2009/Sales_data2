#include "Sales_data2.h"


// =========================
// Sales_data implementation
// =========================


Sales_data::Sales_data(string isbn,
    unsigned units,
    double price)
{
    bookNo = isbn;
    units_sold = units;
    revenue = units * price;
}



string Sales_data::isbn() const
{
    return bookNo;
}



double Sales_data::avg_price() const
{
    if (units_sold != 0)
        return revenue / units_sold;

    return 0;
}



void Sales_data::combine(const Sales_data& rhs)
{
    units_sold += rhs.units_sold;

    revenue += rhs.revenue;
}



// =========================
// Exercise 7.6
// =========================


istream& read(istream& is, Sales_data& item)
{
    double price = 0;


    is >> item.bookNo
        >> item.units_sold
        >> price;


    item.revenue = item.units_sold * price;


    return is;
}



ostream& print(ostream& os, const Sales_data& item)
{
    os << "ISBN: "
        << item.bookNo

        << "\nUnits sold: "
        << item.units_sold

        << "\nRevenue: "
        << item.revenue

        << "\nAverage price: "
        << item.avg_price();


    return os;
}




Sales_data add(const Sales_data& lhs,
    const Sales_data& rhs)
{

    Sales_data sum = lhs;


    sum.combine(rhs);


    return sum;
}



// =========================
// Exercise 7.9
// =========================


istream& read(istream& is, Person& person)
{

    is >> person.name
        >> person.address;


    return is;
}



ostream& print(ostream& os, const Person& person)
{

    os << "Name: "
        << person.name

        << "\nAddress: "
        << person.address;


    return os;
}