#include "CharacterColumn.h"

// TODO: Implement CharacterColumn constructor
CharacterColumn::CharacterColumn(std::string columnName, int columnSize)
{
    // TODO: Implement constructor - initialize relevant member variables appropriately
}

// TODO: Implement CharacterColumn destructor
CharacterColumn::~CharacterColumn()
{
    // TODO: Deallocate any dynamic memory allocated to the class, if any was allocated
}

// TODO: Implement clone function
CharacterColumn* CharacterColumn::clone() const
{
    // TODO: Return a new CharacterColumn object that is a deep copy of the current object
    return NULL;
}

// TODO: Implement operator+= function
CharacterColumn& CharacterColumn::operator+=(std::string data)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator-= function
CharacterColumn& CharacterColumn::operator-=(std::string data)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator-- function
CharacterColumn& CharacterColumn::operator--(int index)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator() search function
int CharacterColumn::operator()(std::string data)
{
    // TODO: Implement as described in Column class specification
    return -1;
}

// TODO: Implement operator() update function
CharacterColumn& CharacterColumn::operator()(std::string value, std::string newValue)
{
    // TODO: Implement as described in Column class specification
    return *this;
}

// TODO: Implement operator[] by position function
const CharacterElement* CharacterColumn::operator[](int pos) const
{
    // TODO: Implement as described in Column class specification
    return NULL;
}

// TODO: Implement operator[] by value function
const CharacterElement* CharacterColumn::operator[](std::string value) const
{
    // TODO: Implement as described in Column class specification
    return NULL;
}

// TODO: Implement operator! function
bool CharacterColumn::operator!() const
{
    // TODO: Implement as described in Column class specification
    return false;
}