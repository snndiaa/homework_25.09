#include "Reservoir.h"

Reservoir::Reservoir()
    : name(nullptr), type(nullptr), width(0.0), length(0.0), depth(0.0)
{
    name = new char[1] {};
    type = new char[1] {};
}

Reservoir::Reservoir(const char* name_text, double width_value, double length_value, double depth_value, const char* type_text)
    : name(nullptr), type(nullptr), width(width_value), length(length_value), depth(depth_value)
{
    if (name_text == nullptr)
    {
        name_text = "";
    }
    int name_length = strlen(name_text);
    name = new char[name_length + 1];
    strcpy_s(name, name_length + 1, name_text);

    if (type_text == nullptr)
    {
        type_text = "Unknown";
    }
    int type_length = strlen(type_text);
    type = new char[type_length + 1];
    strcpy_s(type, type_length + 1, type_text);
}

Reservoir::Reservoir(Reservoir& obj)
    : name(nullptr), type(nullptr), width(obj.width), length(obj.length), depth(obj.depth)
{
    const char* source_name = "";
    if (obj.name != nullptr)
    {
        source_name = obj.name;
    }
    int name_length = strlen(source_name);
    name = new char[name_length + 1];
    strcpy_s(name, name_length + 1, source_name);

    const char* source_type = "";
    if (obj.type != nullptr)
    {
        source_type = obj.type;
    }
    int type_length = strlen(source_type);
    type = new char[type_length + 1];
    strcpy_s(type, type_length + 1, source_type);
}

Reservoir& Reservoir::operator=(Reservoir& obj)
{
    if (this == &obj)
    {
        return *this;
    }

    delete[] name;
    const char* source_name = "";
    if (obj.name != nullptr)
    {
        source_name = obj.name;
    }
    int name_length = strlen(source_name);
    name = new char[name_length + 1];
    strcpy_s(name, name_length + 1, source_name);

    delete[] type;
    const char* source_type = "";
    if (obj.type != nullptr)
    {
        source_type = obj.type;
    }
    int type_length = strlen(source_type);
    type = new char[type_length + 1];
    strcpy_s(type, type_length + 1, source_type);

    width = obj.width;
    length = obj.length;
    depth = obj.depth;

    return *this;
}

Reservoir::~Reservoir()
{
    delete[] name;
    delete[] type;
    name = nullptr;
    type = nullptr;
}

void Reservoir::set_name(const char* name_text)
{
    if (name_text == nullptr)
    {
        name_text = "";
    }
    delete[] name;
    int name_length = strlen(name_text);
    name = new char[name_length + 1];
    strcpy_s(name, name_length + 1, name_text);
}

void Reservoir::set_width(double width_value)
{
    width = width_value;
}

void Reservoir::set_length(double length_value)
{
    length = length_value;
}

void Reservoir::set_depth(double depth_value)
{
    depth = depth_value;
}

void Reservoir::set_type(const char* type_text)
{
    if (type_text == nullptr)
    {
        type_text = "Unknown";
    }
    delete[] type;
    int type_length = strlen(type_text);
    type = new char[type_length + 1];
    strcpy_s(type, type_length + 1, type_text);
}

char* Reservoir::get_name()
{
    return name;
}

double Reservoir::get_width()
{
    return width;
}

double Reservoir::get_length()
{
    return length;
}

double Reservoir::get_depth()
{
    return depth;
}

char* Reservoir::get_type()
{
    return type;
}

double Reservoir::volume()
{
    return width * length * depth;
}

double Reservoir::area()
{
    return width * length;
}

bool Reservoir::same_type(Reservoir& obj)
{
    const char* type_this_safe = "";
    if (type != nullptr)
    {
        type_this_safe = type;
    }

    const char* type_obj_safe = "";
    if (obj.type != nullptr)
    {
        type_obj_safe = obj.type;
    }

    bool is_equal = (strcmp(type_this_safe, type_obj_safe) == 0);
    if (is_equal == true)
    {
        return true;
    }
    return false;
}

int Reservoir::compare_area(Reservoir& obj)
{
    if (same_type(obj) == false)
    {
        return 2;
    }

    double area_this = area();
    double area_obj = obj.area();

    if (area_this < area_obj)  return -1;
    if (area_this > area_obj)  return  1;
    return 0;
}

void Reservoir::print()
{
    const char* safe_name = "";
    if (name != nullptr)
    {
        safe_name = name;
    }

    const char* safe_type = "";
    if (type != nullptr)
    {
        safe_type = type;
    }

    cout << "Reservoir: " << safe_name << endl;
    cout << "Type: " << safe_type << endl;
    cout << "Width = " << width << endl;
    cout << "Length = " << length << endl;
    cout << "Depth = " << depth << endl;
    cout << "Area = " << area() << endl;
    cout << "Volume = " << volume() << endl;
}