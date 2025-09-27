#include "Reservoir.h"
#include <iostream>
using namespace std;

int main()
{
    Reservoir default_reservoir;
    cout << "default_reservoir" << endl;
    default_reservoir.print();
    cout << endl;

    Reservoir river("Dnipro", 50.0, 100.0, 10.0, "river");
    Reservoir lake("Baikal", 80.0, 120.0, 200.0, "lake");

    cout << "river" << endl;
    river.print();
    cout << endl;

    cout << "lake" << endl;
    lake.print();
    cout << endl;

    Reservoir river_copy(river);
    river_copy.set_name("Dnipro copy");
    cout << "river_copy" << endl;
    river_copy.print();
    cout << endl;

    Reservoir assigned_reservoir;
    assigned_reservoir = lake;
    cout << "assigned_reservoir (after = lake)" << endl;
    assigned_reservoir.print();
    cout << endl;

    double river_width_before = river.get_width();
    river.set_width(river_width_before + 15.0);
    river.set_length(150.0);
    river.set_type("river");
    cout << "river after updates" << endl;
    river.print();
    cout << endl;

    bool same_types = river.same_type(lake);
    if (same_types == true)
    {
        cout << "river and lake have the same type" << endl;
    }
    else
    {
        cout << "river and lake have different types" << endl;
    }
    cout << endl;

    int area_compare_result = river.compare_area(lake);
    cout << "compare_area(river, lake) = " << area_compare_result << endl;
    cout << endl;

    lake.set_type("river");
    int area_compare_after = river.compare_area(lake);
    cout << "compare_area = " << area_compare_after << endl;
    cout << endl;

    cout << "river name: " << river.get_name() << endl;
    cout << "river type: " << river.get_type() << endl;
    cout << endl;

    return 0;

}