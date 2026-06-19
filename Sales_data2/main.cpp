#include "Sales_data2.h"


int main()
{

    cout << "===== Sales_data demonstration =====\n";


    Sales_data data1;
    Sales_data data2;



    // Exercise 7.7

    cout << "\nEnter first transaction:\n";
    cout << "Format: ISBN Units Price\n";


    read(cin, data1);



    cout << "\nEnter second transaction:\n";


    read(cin, data2);



    cout << "\nFirst transaction:\n";

    print(cout, data1);



    cout << "\n\nSecond transaction:\n";

    print(cout, data2);




    Sales_data total = add(data1, data2);



    cout << "\n\nCombined transaction:\n";

    print(cout, total);





    // =========================
    // Exercise 7.9                 
    // =========================


    cout << "\n\n===== Person demonstration =====\n";


    Person person;


    cout << "Enter name and address:\n";


    read(cin, person);



    cout << "\nPerson information:\n";


    print(cout, person);





    // =========================
    // Exercise 7.10
    // =========================


    cout << "\n\n===== Exercise 7.10 =====\n";


    Sales_data item1;
    Sales_data item2;



    cout << "Enter two transactions:\n";



    if (read(read(cin, item1), item2))
    {

        cout << "\nInput successful\n";


        cout << "\nFirst object:\n";

        print(cout, item1);



        cout << "\n\nSecond object:\n";

        print(cout, item2);

    }



    return 0;
}