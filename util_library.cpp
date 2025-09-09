/**
 * @file util_library.cpp
 * @brief A utility library in C++ providing a collection of static functions
 *        for various common tasks.
 * @author ahmed alnabelsi
 * @date September 9, 2025
 *
 * This library includes functionalities for generating random numbers, characters,
 * and strings, creating unique keys, shuffling arrays and strings, and performing
 * simple text encryption/decryption.
 */

#include <iostream>
#include <string>
#include <ctime>
#include <vector>

using namespace std;

/**
 * @class Utility
 * @brief Provides a set of static utility functions.
 *
 * This class is not meant to be instantiated. It serves as a namespace for
 * a collection of useful static methods.
 */
class Utility 
{
public:

    /**
     * @enum char_type
     * @brief Defines types of characters for random generation.
     */
    enum char_type 
    {
        small_letter = 1,      /**< Lowercase letters (a-z) */
        capital_letter = 2,    /**< Uppercase letters (A-Z) */
        digit = 3,             /**< Numeric digits (0-9) */
        mix_chars = 4,         /**< A mix of small, capital, and digit characters */
        special_character = 5  /**< Special characters (e.g., !, @, #, $) */
    };

    /**
     * @brief Seeds the random number generator.
     * @note This function should be called once at the beginning of the program
     *       to ensure different random sequences on each run.
     */
    static void Srand()
    {
        // Seed the random number generator with the current time
        srand((unsigned)time(NULL));
    }

    /**
     * @brief Generates a random integer within a specified range.
     * @param min The minimum value of the range (inclusive).
     * @param max The maximum value of the range (inclusive).
     * @return A random integer between min and max.
     */
    static int random_number(int min, int max)
    {
        // Formula to generate a random number in a given range
        return rand() % (max - min + 1) + min;
    }
    
    /**
     * @brief Generates a random character of a specific type.
     * @param type The type of character to generate, as defined in char_type.
     * @return A random character.
     */
    static char random_char(char_type type)
    {
        // If mix_chars is selected, randomly choose between small, capital, or digit
        if (type == mix_chars)
        {
            type = (char_type)random_number(1, 3);
        }

        switch (type)
        {
            case small_letter:
                // ASCII range for lowercase letters
                return (char)random_number(97, 122);
            
            case capital_letter:
                // ASCII range for uppercase letters
                return (char)random_number(65, 90);
            
            case digit:
                // ASCII range for digits
                return (char)random_number(48, 57);
            
            case special_character:
                // ASCII range for some special characters
                return (char)random_number(33, 47);
            
            default:
                // Return a space if the type is invalid
                return ' ';
        }
    }

    /**
     * @brief Generates a random string of a given length and character type.
     * @param length The desired length of the string.
     * @param type The type of characters to use for the string.
     * @return A randomly generated string.
     */
    static string random_string(int length, char_type type)
    {
        string str = "";
        for (int i = 0; i < length; i++)
        {
            str += random_char(type);
        }
        return str;
    }

    /**
     * @brief Generates a formatted key string.
     * @param type The character type for the key.
     * @return A key in the format "XXXX-XXXX-XXXX-XXXX".
     */
    static string genrate_key(char_type type)
    {
        string str = "";
        for (int i = 0 ; i < 4 ; i++)
        {
            for(int j = 0 ; j < 4 ; j++)
            {
                str += random_char(type);
            }
            // Add a dash after each 4-character block, but not at the end
            if (i < 3)
            {
                str += "-";
            }
        }
        return str;
    }

    /**
     * @brief Generates multiple formatted keys.
     * @param number_of_keys The number of keys to generate.
     * @param type The character type for the keys.
     * @return A string containing the generated keys, separated by newlines.
     */
    static string genrate_keys(int number_of_keys, char_type type)
    {
        string str = "";
        for (int i = 0 ; i < number_of_keys ; i++)
        {
            str += genrate_key(type);
            // Add a newline after each key, except for the last one
            if( i < number_of_keys - 1)
            {
                str += "\n";
            }
        }
        return str;
    }

    /**
     * @brief Swaps two integer values.
     * @param a Reference to the first integer.
     * @param b Reference to the second integer.
     */
    static void swap(int &a, int &b)
    {
        int temp = a;
        a = b;
        b = temp; 
    }

    /**
     * @brief Swaps two character values.
     * @param a Reference to the first character.
     * @param b Reference to the second character.
     */
    static void swap(char &a, char &b)
    {
        char temp = a;
        a = b;
        b = temp;
    }

    /**
     * @brief Swaps two string values.
     * @param a Reference to the first string.
     * @param b Reference to the second string.
     */
    static void swap(string &a, string &b)
    {
        string temp = a;
        a = b;
        b = temp;
    }

    /**
     * @brief Swaps two double values.
     * @param a Reference to the first double.
     * @param b Reference to the second double.
     */
    static void swap(double &a, double &b)
    {
        double temp = a;
        a = b;
        b = temp;
    }

    /**
     * @brief Swaps two float values.
     * @param a Reference to the first float.
     * @param b Reference to the second float.
     */
    static void swap(float &a, float &b)
    {
        float temp = a;
        a = b;
        b = temp;
    }

    /**
     * @brief Swaps two long values.
     * @param a Reference to the first long.
     * @param b Reference to the second long.
     */
    static void swap(long &a, long &b)
    {
        long temp = a;
        a = b;
        b = temp;
    }   

    /**
     * @brief Shuffles the elements of an integer array.
     * @param arr The integer array to shuffle.
     * @param size The size of the array.
     */
    static void shuffle_array(int arr[], int size)
    {
        // Fisher-Yates shuffle algorithm
        for (int i = 0; i < size; i++)
        {
            int random_index = random_number(i, size - 1);
            swap(arr[i], arr[random_index]);
        }
    }

    /**
     * @brief Shuffles the characters of a string.
     * @param str Reference to the string to shuffle.
     */
    static void shuffle_string(string &str)
    {
        int size = str.length();
        // Fisher-Yates shuffle algorithm
        for (int i = 0; i < size; i++)
        {
            int random_index = random_number(i, size - 1);
            swap(str[i], str[random_index]);
        }
    }

    /**
     * @brief Fills an integer array with random numbers.
     * @param arr The array to fill.
     * @param size The size of the array.
     * @param min The minimum value for the random numbers.
     * @param max The maximum value for the random numbers.
     */
    static void fill_array_randomly(int arr[], int size, int min, int max)
    {
        for (int i = 0; i < size; i++)
        {
            arr[i] = random_number(min, max);
        }
    }

    /**
     * @brief Fills a string array with random strings.
     * @param arr The array to fill.
     * @param size The size of the array.
     * @param min_str_len The minimum length of the random strings.
     * @param max_str_len The maximum length of the random strings.
     * @param type The character type for the random strings.
     */
    static void fill_array_randomly(string arr[], int size, int min_str_len, int max_str_len, char_type type)
    {
        for (int i = 0; i < size; i++)
        {
            int length = random_number(min_str_len, max_str_len);
            arr[i] = random_string(length, type);
        }
    }

    /**
     * @brief Creates a string consisting of a specified number of tabs.
     * @param number_of_tabs The number of tab characters to include.
     * @return A string of tabs.
     */
    static string tabs(int number_of_tabs)
    {
        string str = "";
        for (int i = 0; i < number_of_tabs; i++)
        {
            str += "\t";
        }
        return str;
    }

    /**
     * @brief Encrypts a text string using a simple Caesar cipher.
     * @param text The text to encrypt.
     * @param key The encryption key (the number of positions to shift characters).
     * @return The encrypted string.
     * @warning This is a very basic encryption method and is not secure.
     */
    static string encrypt_text(string text, int key)
    {
        string encrypted_text = "";
        for (char c : text)
        {
            encrypted_text += (c + key);
        }
        return encrypted_text;
    }

    /**
     * @brief Decrypts a text string that was encrypted with a Caesar cipher.
     * @param text The text to decrypt.
     * @param key The decryption key (the same key used for encryption).
     * @return The decrypted string.
     */
    static string decrypt_text(string text, int key)
    {
        string decrypted_text = "";
        for (char c : text)
        {
            decrypted_text += (c - key);
        }
        return decrypted_text;
    }
};

/**
 * @brief Main function to demonstrate the Utility class functions.
 * @return 0 on successful execution.
 *
 * This function serves as a testbed for the Utility library, showcasing
 * how to use its various functions and printing the results to the console.
 */
int main()
{
    // Seed the random number generator
    Utility::Srand();

    // --- Demonstrate Random Number and Character Generation ---
    cout << "Random Number (1-100): " << Utility::random_number(1, 100) << endl;
    cout << "Random Character (mixed): " << Utility::random_char(Utility::mix_chars) << endl;
    cout << "Random String (length 10, mixed): " << Utility::random_string(10, Utility::mix_chars) << endl;
    cout << "---" << endl;

    // --- Demonstrate Key Generation ---
    cout << "Generated Key: " << Utility::genrate_key(Utility::mix_chars) << endl;
    cout << "Generated Keys (5): \n" << Utility::genrate_keys(5, Utility::mix_chars) << endl;
    cout << "---" << endl;

    // --- Demonstrate Array Manipulation ---
    int arr[10];
    Utility::fill_array_randomly(arr, 10, 1, 100);
    cout << "Randomly filled array: ";
    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    Utility::shuffle_array(arr, 10);
    cout << "Shuffled array: ";
    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "---" << endl;

    // --- Demonstrate String Array and Shuffling ---
    string str_arr[5];
    Utility::fill_array_randomly(str_arr, 5, 5, 10, Utility::mix_chars);
    cout << "Randomly filled string array: ";
    for (int i = 0; i < 5; i++)
    {
        cout << str_arr[i] << " ";
    }
    cout << endl;

    cout << "Original first string: " << str_arr[0] << endl;
    Utility::shuffle_string(str_arr[0]);
    cout << "Shuffled first string: " << str_arr[0] << endl;
    cout << "---" << endl;

    // --- Demonstrate Encryption/Decryption ---
    string original_text = "Hello, World!";
    int key = 3;
    string encrypted = Utility::encrypt_text(original_text, key);
    string decrypted = Utility::decrypt_text(encrypted, key);

    cout << "Original Text: " << original_text << endl;
    cout << "Encrypted Text: " << encrypted << endl;
    cout << "Decrypted Text: " << decrypted << endl;
    
    return 0;
}