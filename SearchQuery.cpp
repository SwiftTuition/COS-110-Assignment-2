#include "SearchQuery.h"

// TODO: Implement SearchQuery constructor
SearchQuery::SearchQuery(std::string query)
{
    // TODO: Parse string format: "Column_1:value_1"
    // Example: "firstName:James"
    // Populate member variables accordingly
}

// TODO: Implement SearchQuery destructor
SearchQuery::~SearchQuery()
{
    // TODO: Deallocate any dynamically allocated memory, if any was allocated
}

// TODO: Implement operator() function
QueryResponse* SearchQuery::operator()(Database& db)
{
    // TODO: Search for row where element in specified column matches value
    // Return only first match
    // Perform validation first - if invalid, return NULL
    // If successful and match found: return QueryResponse with "value_1,value_2,value_3"
    //   (order same as columns in database)
    // If successful but no match: return QueryResponse with "No records found"
    return NULL;
}

// TODO: Implement operator!= function
bool SearchQuery::operator!=(const Database& db) const
{
    // TODO: Determine if query can be performed on Database object
    // Requirement: Column name stored in member variable must be a column in database
    // Return true if query cannot be performed, false otherwise
    return true;
}

// TODO: Implement operator string function
SearchQuery::operator std::string() const
{
    // TODO: Return string representation of query
    // Format: "SELECT FROM DATABASE WHERE Column_1 = value_1"
    // Example: "SELECT FROM DATABASE WHERE firstName = James"
    return "";
}