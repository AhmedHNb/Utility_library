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
#include "util_library.h"

using namespace std;

/**
 * @class Utility
 * @brief Provides a set of static utility functions.
 *
 * This class is not meant to be instantiated. It serves as a namespace for
 * a collection of useful static methods.
 */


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