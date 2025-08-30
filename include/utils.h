#ifndef UTILS_H
#define UTILS_H

#include <string>
#include <vector>

/**
 * Utility functions for common operations
 */
class Utils {
public:
    /**
     * Convert a string to uppercase
     * @param str Input string
     * @return Uppercase version of the string
     */
    static std::string toUpperCase(const std::string& str);
    
    /**
     * Convert a string to lowercase
     * @param str Input string
     * @return Lowercase version of the string
     */
    static std::string toLowerCase(const std::string& str);
    
    /**
     * Trim whitespace from the beginning and end of a string
     * @param str Input string
     * @return Trimmed string
     */
    static std::string trim(const std::string& str);
    
    /**
     * Split a string by delimiter
     * @param str Input string
     * @param delimiter Delimiter character
     * @return Vector of split strings
     */
    static std::vector<std::string> split(const std::string& str, char delimiter);
    
    /**
     * Check if a string contains a substring
     * @param str Input string
     * @param substr Substring to search for
     * @return True if substring is found
     */
    static bool contains(const std::string& str, const std::string& substr);
};

#endif // UTILS_H