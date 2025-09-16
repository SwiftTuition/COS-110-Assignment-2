#include "BooleanColumn.h"

// TODO: Implement BooleanColumn constructor
BooleanColumn::BooleanColumn(std::string columnName, int columnSize)
{
    // TODO: Implement constructor - initialize relevant member variables appropriately
}

// TODO: Implement BooleanColumn destructor
BooleanColumn::~BooleanColumn()
{
    // TODO: Deallocate any dynamic memory allocated to the class, if any was allocated
}

// TODO: Implement clone function
BooleanColumn* BooleanColumn::clone() const
{
    // TODO: Return a new BooleanColumn object that is a deep copy of the current object
    return NULL;
}

// TODO: Implement operator+= function
BooleanColumn& BooleanColumn::operator+=(std::string data)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator-= function
BooleanColumn& BooleanColumn::operator-=(std::string data)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator-- function
BooleanColumn& BooleanColumn::operator--(int index)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator() search function
int BooleanColumn::operator()(std::string data)
{
    // TODO: Implement as described in Column class specification
    return -1;
}

// TODO: Implement operator() update function
BooleanColumn& BooleanColumn::operator()(std::string value, std::string newValue)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator[] by position function
const BooleanElement* BooleanColumn::operator[](int pos) const
{
    // TODO: Implement as described in Column class specification
    return NULL;
}

// TODO: Implement operator[] by value function
const BooleanElement* BooleanColumn::operator[](std::string value) const
{
    // TODO: Implement as described in Column class specification
    return NULL;
}

// TODO: Implement operator! function
bool BooleanColumn::operator!() const
{
    // TODO: Implement as described in Column class specification
    return false;
}