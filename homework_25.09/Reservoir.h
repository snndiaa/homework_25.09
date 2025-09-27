#pragma once
#include <iostream>
using namespace std;

class Reservoir
{
private:
    char* name;
    char* type;
    double width;
    double length;
    double depth;

public:
    Reservoir();
    Reservoir(const char* name_text, double width_value, double length_value, double depth_value, const char* type_text);
    Reservoir(Reservoir& other);
    Reservoir& operator=(Reservoir& other);
    ~Reservoir();

    void set_name(const char* name_text);
    void set_width(double width_value);
    void set_length(double length_value);
    void set_depth(double depth_value);
    void set_type(const char* type_text);

    char* get_name();
    double get_width();
    double get_length();
    double get_depth();
    char* get_type();

    double volume();
    double area();

    bool same_type(Reservoir& other);
    int  compare_area(Reservoir& other);

    void print();
};