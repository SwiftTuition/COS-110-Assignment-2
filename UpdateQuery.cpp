#include "UpdateQuery.h"

// TODO: Implement UpdateQuery constructor
UpdateQuery::UpdateQuery(std::string query)
{
    // TODO: Parse string format: "Column_1:old_value_1;value_1"
    // Example: "firstName:Johannes;James"
    // Populate member variables accordingly
}

// TODO: Implement UpdateQuery destructor
UpdateQuery::~UpdateQuery()
{
    // TODO: Deallocate any dynamically allocated memory, if any was allocated
}

// TODO: Implement operator() function
QueryResponse* UpdateQuery::operator()(Database& db)
{
    // TODO: Search for row where element in specified column matches oldValue
    // Update only first match - change element's data to new value
    // Perform validation first - if invalid, don't modify database and return NULL
    // If successful and element updated: return QueryResponse with "Updated a row"
    // If successful but no element updated: return QueryResponse with "No row was updated"
    return NULL;
}

// TODO: Implement operator!= function
bool UpdateQuery::operator!=(const Database& db) const
{
    // TODO: Determine if query can be performed on Database object
    // Requirement: Column name stored in member variable must be a column in database
    // Return true if query cannot be performed, false otherwise
    return true;
}

// TODO: Implement operator string function
UpdateQuery::operator std::string() const
{
    // TODO: Return string representation of query
    // Format: "UPDATE DATABASE SET Column_1 = value_1 WHERE Column_1 = oldValue_1"
    // Example: "UPDATE DATABASE SET firstName = James WHERE firstName = Johannes"
    return "";
}