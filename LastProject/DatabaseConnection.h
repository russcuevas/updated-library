#pragma once
#using "C:\\Program Files (x86)\\MySQL\\MySQL Connector NET 9.5\\MySql.Data.dll"

using namespace MySql::Data::MySqlClient;

MySqlConnection^ GetDatabaseConnection();
