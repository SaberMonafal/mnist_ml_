#include "../include/data.hpp"
data::data()
{
    feature_vector = new std::vector<uint8_t>;
}
data::~data()
{
    
}
// SETTER
void data::set_feature_vector(std::vector<uint8_t> *vect)
{
    feature_vector = vect;
}
void data::set_label(uint8_t val)
{
    label = val;
}
void data::set_distance(double val)
{
    distance = val;
}
void data::set_enumerated_label(int val)
{
    enum_label = val;
}

// GETTER
int data::get_feature_vector_size()
{
    return feature_vector -> size();
}
uint8_t data::get_label()
{
    return label;
}
uint8_t data::get_enumerated_label()
{
    return enum_label;
}
std::vector<uint8_t> * data::get_feature_vector()
{
    return feature_vector;
}


void data::append_to_feature_vector(uint8_t val)
{
    feature_vector ->push_back(val);
}

double data::get_distance()
{
    return distance;
}