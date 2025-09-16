#include "RealValueColumn.h"

// TODO: Implement RealValueColumn constructor
RealValueColumn::RealValueColumn(std::string columnName, int columnSize)
{
    // TODO: Implement constructor - initialize relevant member variables appropriately
}

// TODO: Implement RealValueColumn destructor
RealValueColumn::~RealValueColumn()
{
    // TODO: Deallocate any dynamic memory allocated to the class, if any was allocated
}

// TODO: Implement clone function
RealValueColumn* RealValueColumn::clone() const
{
    // TODO: Return a new RealValueColumn object that is a deep copy of the current object
    return NULL;
}

// TODO: Implement all other operators as described in Column class specification
RealValueColumn& RealValueColumn::operator+=(std::string data) { return *this; }
RealValueColumn& RealValueColumn::operator-=(std::string data) { return *this; }
RealValueColumn& RealValueColumn::operator--(int index) { return *this; }
int RealValueColumn::operator()(std::string data) { return -1; }
RealValueColumn& RealValueColumn::operator()(std::string value, std::string newValue) { return *this; }
const RealElement* RealValueColumn::operator[](int pos) const { return NULL; }
const RealElement* RealValueColumn::operator[](std::string value) const { return NULL; }
bool RealValueColumn::operator!() const { return false; }