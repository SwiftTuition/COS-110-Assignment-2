#include "InsertQuery.h"

// TODO: Implement InsertQuery constructor with string parameter
InsertQuery::InsertQuery(std::string query)
{
    // TODO: Parse string format: "Column_1:value1,Column_2:value2,...,Column_N:valueN"
    // Example: "firstName:James,lastName:Bond,codeName:007"
    // Populate member variables accordingly
}

// TODO: Implement InsertQuery constructor with array parameter
InsertQuery::InsertQuery(std::string* params, int numParams)
{
    // TODO: Populate member variables with passed-in parameters using deep copies
    // If parameter is invalid (NULL or less than 0), initialize array to size 0
}

// TODO: Implement InsertQuery destructor
InsertQuery::~InsertQuery()
{
    // TODO: Deallocate any dynamically allocated memory, if any was allocated
}

// TODO: Implement operator() function
QueryResponse* InsertQuery::operator()(Database& db)
{
    // TODO: Execute query on Database object
    // Parse each parameter and insert relevant data into specific columns
    // If query cannot be performed, don't modify database and return NULL
    // If successful, return QueryResponse with message: "Row successfully inserted"
    return NULL;
}

// TODO: Implement operator!= function
bool InsertQuery::operator!=(const Database& db) const
{
    // TODO: Determine if query can be performed on Database object
    // Requirements: 1) Number of parameters should match number of columns
    //              2) Each column in query should match columns in database
    // Return true if query cannot be performed, false otherwise
    return true;
}

// TODO: Implement operator string function
InsertQuery::operator std::string() const
{
    // TODO: Return string representation of query
    // Format: "INSERT INTO DATABASE (Column_1:value1,Column_2:value2,...,ColumnN:valueN)"
    // Example: "INSERT INTO DATABASE (firstName:James,lastName:Bond,codeName:007)"
    return "";
}