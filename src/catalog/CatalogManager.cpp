#include "catalog/CatalogManager.hpp"

#include <iostream>

// Catalog files end with .yueherncatalog
// They are persistent on disk and store the table structure in this format inside each file
// <COLUMN_NAME>,<COLUMN_TYPE>,<SIZE>
CatalogManager::CatalogManager() { LoadAllTablesFromDisk(); }

// <TABLE_NAME>.yuehern.catalog
void CatalogManager::LoadAllTablesFromDisk() {
    std::cout << "Scanning and reading the catalog directory in app/catalog";
    /* How should we be able to access the catalog?
        Use which data structure?

        - We can store the catalog in a hash map
        - Estimated size of each table?
        - Size of data stored per row?
    */
}

/*
    For each page, we need to have the schema of the data
    Have the TYPE and LENGTH so we can calculate each byte
    For now we store this schema in memory, in the future can store in the table itself
    Like a CatalogTable
    READ: Read the page, we need to know the offset, how long is each data
*/ 
void CatalogManager::LoadSampleTableInMemory() {
    /** 
        How to store this in memory? Preferbly store in HashMap so we can get it in O(1) time
        How to read this and process the bytes?
        For reading, we need to know each column in a record what is the length? 
        I store it as an array? how about the column name?
        I need to store it in memory, how about 2 arrays?
    **/


}

bool CatalogManager::CreateTable(const std::string& table_name, const std::vector<Column>& columns,
                                 uint16_t root_page_id) {
    std::cout << "CreateTable()";
    for (const Column element : columns) {
    }

    // loop through the vector, and the type (ColumnDataType) and size of each
}