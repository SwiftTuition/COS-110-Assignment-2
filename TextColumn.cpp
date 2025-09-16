#include "TextColumn.h"

// TODO: Implement TextColumn constructor
TextColumn::TextColumn(std::string columnName, int columnSize)
{
    // TODO: Implement constructor - initialize relevant member variables appropriately
}

// TODO: Implement TextColumn destructor
TextColumn::~TextColumn()
{
    // TODO: Deallocate any dynamic memory allocated to the class, if any was allocated
}

// TODO: Implement clone function
TextColumn* TextColumn::clone() const
{
    // TODO: Return a new TextColumn object that is a deep copy of the current object
    return NULL;
}

// TODO: Implement all other operators as described in Column class specification
TextColumn& TextColumn::operator+=(std::string data) { return *this; }
TextColumn& TextColumn::operator-=(std::string data) { return *this; }
TextColumn& TextColumn::operator--(int index) { return *this; }
int TextColumn::operator()(std::string data) { return -1; }
TextColumn& TextColumn::operator()(std::string value, std::string newValue) { return *this; }
const TextElement* TextColumn::operator[](int pos) const { return NULL; }
const TextElement* TextColumn::operator[](std::string value) const { return NULL; }
bool TextColumn::operator!() const { return false; }