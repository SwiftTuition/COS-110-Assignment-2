#include "IntegerColumn.h"

// TODO: Implement IntegerColumn constructor
IntegerColumn::IntegerColumn(std::string columnName, int columnSize)
{
    // TODO: Implement constructor - initialize relevant member variables appropriately
}

// TODO: Implement IntegerColumn destructor
IntegerColumn::~IntegerColumn()
{
    // TODO: Deallocate any dynamic memory allocated to the class, if any was allocated
}

// TODO: Implement clone function
IntegerColumn* IntegerColumn::clone() const
{
    // TODO: Return a new IntegerColumn object that is a deep copy of the current object
    return NULL;
}

// TODO: Implement all other operators as described in Column class specification
IntegerColumn& IntegerColumn::operator+=(std::string data) { return *this; }
IntegerColumn& IntegerColumn::operator-=(std::string data) { return *this; }
IntegerColumn& IntegerColumn::operator--(int index) { return *this; }
int IntegerColumn::operator()(std::string data) { return -1; }
IntegerColumn& IntegerColumn::operator()(std::string value, std::string newValue) { return *this; }
const IntegerElement* IntegerColumn::operator[](int pos) const { return NULL; }
const IntegerElement* IntegerColumn::operator[](std::string value) const { return NULL; }
bool IntegerColumn::operator!() const { return false; }