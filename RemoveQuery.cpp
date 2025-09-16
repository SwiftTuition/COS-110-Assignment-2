#include "RemoveQuery.h"

// TODO: Implement RemoveQuery constructor
RemoveQuery::RemoveQuery(std::string query)
{
    // TODO: Parse string format: "Column_1:value_1"
    // Example: "firstName:James"
    // Populate member variables accordingly
}

// TODO: Implement RemoveQuery destructor
RemoveQuery::~RemoveQuery()
{
    // TODO: Deallocate any dynamically allocated memory, if any was allocated
}

// TODO: Implement operator() function
QueryResponse* RemoveQuery::operator()(Database& db)
{
    // TODO: Delete first row where element in specified column matches value
    // Perform validation first - if invalid, don't modify database and return NULL
    // If successful and row removed: return QueryResponse with "Row successfully removed"
    // If successful but no row removed: return QueryResponse with "No rows were removed"
    return NULL;
}

// TODO: Implement operator!= function
bool RemoveQuery::operator!=(const Database& db) const
{
    // TODO: Determine if query can be performed on Database object
    // Requirement: Column name stored in member variable must be a column in database
    // Return true if query cannot be performed, false otherwise
    return true;
}

// TODO: Implement operator string function
RemoveQuery::operator std::string() const
{
    // TODO: Return string representation of query
    // Format: "DELETE FROM DATABASE WHERE Column_1 = value_1"
    // Example: "DELETE FROM DATABASE WHERE firstName = James"
    return "";
}