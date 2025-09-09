# C++ Utility Library

A simple C++ utility library providing a collection of static functions for common tasks.

## Description

This is a single-header C++ utility library designed to be lightweight and easy to integrate into your projects. It offers a range of functionalities, including random data generation, array and string manipulation, and basic encryption. The library is organized as a static `Utility` class, so you don't need to create any objects to use its functions.

## Features

*   **Random Data Generation:**
    *   Generate random integers within a specified range.
    *   Generate random characters of different types (lowercase, uppercase, digits, special characters, or a mix).
    *   Generate random strings with a given length and character type.
    *   Generate formatted keys (e.g., `XXXX-XXXX-XXXX-XXXX`).

*   **Array and String Manipulation:**
    *   Shuffle the elements of an integer array.
    *   Shuffle the characters of a string.
    *   Fill an integer array with random numbers.
    *   Fill a string array with random strings.

*   **Basic Encryption:**
    *   Encrypt and decrypt text using a simple Caesar cipher.
    *   **Note:** This is not a secure encryption method and should not be used for sensitive data.

*   **Helper Functions:**
    *   Overloaded `swap` functions for various data types (`int`, `char`, `string`, `double`, `float`, `long`).
    *   A `tabs` function to generate a string of tab characters.

## How to Compile and Run

To compile and run the `util_library.cpp` file, you can use a C++ compiler like g++.

```bash
g++ util_library.cpp -o util_library
./util_library
```

## Usage

To use the Utility library, include the `util_library.h` header file in your project and call the static methods of the `Utility` class.

```cpp
#include <iostream>
#include "util_library.h"

int main() {
    // Seed the random number generator
    Utility::Srand();

    // Generate a random number between 1 and 100
    int random_num = Utility::random_number(1, 100);
    std::cout << "Random number: " << random_num << std::endl;

    // Generate a random string
    std::string random_str = Utility::random_string(10, Utility::mix_chars);
    std::cout << "Random string: " << random_str << std::endl;

    // Encrypt and decrypt a string
    std::string text = "Hello, World!";
    std::string encrypted_text = Utility::encrypt_text(text, 3);
    std::string decrypted_text = Utility::decrypt_text(encrypted_text, 3);

    std::cout << "Original text: " << text << std::endl;
    std::cout << "Encrypted text: " << encrypted_text << std::endl;
    std::cout << "Decrypted text: " << decrypted_text << std::endl;

    return 0;
}
```

## API Reference

The library is documented using Doxygen-style comments. You can generate a full API reference by running Doxygen on the source code.

Here is a brief overview of the available functions:

| Function | Description |
| --- | --- |
| `Srand()` | Seeds the random number generator. |
| `random_number(min, max)` | Generates a random integer in the given range. |
| `random_char(type)` | Generates a random character of the specified type. |
| `random_string(length, type)` | Generates a random string of the given length and type. |
| `genrate_key(type)` | Generates a formatted key. |
| `genrate_keys(number_of_keys, type)` | Generates multiple formatted keys. |
| `swap(a, b)` | Swaps two values (overloaded for different types). |
| `shuffle_array(arr, size)` | Shuffles an integer array. |
| `shuffle_string(str)` | Shuffles the characters in a string. |
| `fill_array_randomly(arr, size, min, max)` | Fills an integer array with random numbers. |
| `fill_array_randomly(arr, size, min_str_len, max_str_len, type)` | Fills a string array with random strings. |
| `tabs(number_of_tabs)` | Returns a string with a specified number of tabs. |
| `encrypt_text(text, key)` | Encrypts a string using a Caesar cipher. |
| `decrypt_text(text, key)` | Decrypts a string encrypted with a Caesar cipher. |

## License

This project is not licensed. You are free to use, modify, and distribute the code.
