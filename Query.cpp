#include "Query.h"

// TODO: Implement Query destructor
Query::~Query()
{
    // TODO: Deallocate any dynamic memory allocated, if any was allocated
}

// TODO: Implement getColumn function
Column* Query::getColumn(Database& db, std::string column) const
{
    // TODO: Return the column whose name matches the passed-in string parameter
    // If no column matches, return NULL
    return NULL;
}

// TODO: Implement getColumns function
Column**& Query::getColumns(Database& db) const
{
    // TODO: Return the dynamic array of columns stored in the Database object
    // Note: This requires friend access to Database private members
}

// TODO: Implement getNumberOfColumns function
int Query::getNumberOfColumns(const Database& db) const
{
    // TODO: Return the number of columns contained in the Database object
    return 0;
}

// TODO: Implement getDatabaseName function
std::string Query::getDatabaseName(const Database& db) const
{
    // TODO: Return the name of the database as stored in the Database object
    return "";
}

// TODO: Implement operator() function
QueryResponse* Query::operator()(Database& db)
{
    // TODO: Perform the query on the Database object and return QueryResponse pointer
    // If query unsuccessful, return NULL
    return NULL;
}

// TODO: Implement operator!= function
bool Query::operator!=(const Database& db) const
{
    // TODO: Validate if the query can be performed on the Database object
    // Return true if query cannot be performed, false otherwise
    return true;
}

// TODO: Implement operator string function
Query::operator std::string() const
{
    // TODO: Return string representation of the query
    return "";
}

// TODO: Implement operator<< function
std::ostream& operator<<(std::ostream& out, const Query& q)
{
    // TODO: Populate ostream with string representation of Query object
    // Include newline after string representation
    return out;
}