#include "DatabaseConnection.h"
using namespace System;
using namespace MySql::Data::MySqlClient;

MySqlConnection^ GetDatabaseConnection() {
    String^ connStr = "server=localhost;user=root;database=librarydb;port=3306;password=''";
    return gcnew MySqlConnection(connStr);
}
