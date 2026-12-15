#pragma once
#include <unordered_map> // hashmap that stores data
#include <string>
#include <vector>
#include <iostream>
#include <format>
#include <fstream>

/*

Redis values constants
(will be implemented in future, for now string only)

*/
// using redis_string = std::string;
// using redis_list = std::vector<std::string>;
// using redis_map = std::unordered_map<std::string, std::string>;
// // this is a variant meaning it can be any of these values
// using redis_value = std::variant<redis_string,redis_list,redis_map>;

class Redis{
    public:
        // Helper functions for Redis operations
        std::string_view get_redis_value(std::string_view key, std::string_view field);
        bool set_redis_value(std::string_view key, std::string_view field, std::string_view value);
        bool delete_user_or_field(std::string_view key, std::string_view field);
        // Used to parse the query into preformatted vector
        static std::vector<std::string_view> parse_query(std::string_view query);
        // Process the query when it comes in
        std::string process_query(std::vector<std::string_view> query_vector);
        // Load & Save File Store
        void save_file_store();
        void load_file_store();
        // Meant for debugging, prints full map
        void print_dict();
        // Initialize Redis map from persistent storage
        Redis();
    private:
        std::unordered_map<std::string,std::unordered_map<std::string,std::string>> redis_dict;
};