#include <iostream>
#include <string>
#include <ctime>


using namespace std;

class Utility 
{
    public :

        enum char_type 
        {
            small_letter = 1, capital_letter = 2,
            digit = 3, mix_chars = 4, special_character = 5
        };

        static void Srand()
        {
            srand((unsigned)time(NULL));
        }

        static int random_number(int min, int max)
        {
            return rand() % (max - min + 1) + min;
        }
        
        static char random_char(char_type type)
        {
            if (type == mix_chars)
            {
                type = (char_type)random_number(1, 3);
            }

            switch (type)
            {
                case small_letter:
                {    
                    return (char)random_number(97, 122);
                    break;
                }        
                
                case capital_letter:
                {
                    return (char)random_number(65, 90);
                    break;
                }
                
                case digit:
                {    
                    return (char)random_number(48, 57);
                    break;
                }    
                
                case special_character:
                {
                    return (char)random_number(33, 47);
                    break;
                }            
                
                default:
                {
                    return ' ';
                    break;
                }
            }
        }

        static string random_string(int length, char_type type)
        {
            string str = "";
            for (int i = 0; i < length; i++)
            {
                str = str + random_char(type);
            }
            return str;
        }

        static string genrate_key(char_type type)
        {
            string str ;
            for (int i = 0 ; i < 4 ; i++)
            {
                for(int j = 0 ; j < 4 ; j++)
                {
                    str = str + random_string(4, type);
                    if (j != 3)
                    {
                        cout << "-";
                    }
                }
            }
            return str;
        }

        static string genrate_keys(int number_of_keys, char_type type)
        {
            string str = "";
            for (int i = 0 ; i < number_of_keys ; i++)
            {
                str = str + genrate_key(type);
                str = str + "\n";
            }
            return str;
        }

        static void swap(int &a, int &b)
        {
            int temp = a;
            a = b;
            b = temp; 
        }

        static void swap(char &a, char &b)
        {
            char temp = a;
            a = b;
            b = temp;
        }

        static void swap(string &a, string &b)
        {
            string temp = a;
            a = b;
            b = temp;
        }

        static void swap(double &a, double &b)
        {
            double temp = a;
            a = b;
            b = temp;
        }

        static void swap(float &a, float &b)
        {
            float temp = a;
            a = b;
            b = temp;
        }

        static void swap(long &a, long &b)
        {
            long temp = a;
            a = b;
            b = temp;
        }   

        static void shuffle_array(int arr[], int size)
        {
            for (int i = 0; i < size; i++)
            {
                int random_index = random_number(0, size - 1);
                swap(arr[i], arr[random_index]);
            }
        }

        static void shuffle_string(string &str)
        {
            int size = str.length();
            for (int i = 0; i < size; i++)
            {
                int random_index = random_number(0, size - 1);
                swap(str[i], str[random_index]);
            }
        }

        static void fill_array_randomly(int arr[], int size, int min, int max)
        {
            for (int i = 0; i < size; i++)
            {
                arr[i] = random_number(min, max);
            }
        }

        static void fill_array_randomly(string arr[], int size, int min_str_len, int max_str_len, char_type type)
        {
            for (int i = 0; i < size; i++)
            {
                int length = random_number(min_str_len, max_str_len);
                arr[i] = random_string(length, type);
            }
        }

        static string tabs(int number_of_tabs)
        {
            string str = "";
            for (int i = 0; i < number_of_tabs; i++)
            {
                str = str + "\t";
            }
            return str;
        }

        static string encrypt_text(string text, int key)
        {
            string encrypted_text = "";
            for (char c : text)
            {
                encrypted_text += (c + key);
            }
            return encrypted_text;
        }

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

int main()
{
    return 0;
}
