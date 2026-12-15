
#include <iostream>
#ifndef String_H
#define String_H
using namespace std;

class String
{
    private:
        char *str;  //pointer to hold string
        
    public:
        //Constructors!
        String();                                       //Default Constructor
        String(const char *temp);                       //Constructor w/ const character pointer parameter
        String(char letter, int amount);                //Constructor w/ character and integer parameter
        String(String &original, int pos, int length);  //Constructor w/ String reference parameter, integer parameter, and integer parameter 
        
        //Member Functions!
            //append
            void append(int n, char letter);        //Appends n copies of ‘z’
            void append(String var);                //Appends str to mystring
            void append(String var, int n);         //The first n characters of the character array str are appended to mystring. 
            void append(String var, int x, int n);  //n number of characters from str, starting at position x, are appended to mystring. 
            //assign
            void assign(int n, char temp);          //Assigns n copies of ‘z’ to mystring.
            void assign(String temp);               //Assigns str to mystring
            void assign(String temp, int n);        //The first n characters of the character array str are assigned to mystring.
            void assign(String temp, int x, int n); //n number of characters from str, starting at position x, are assigned to mystring.
            //compare
            int compare(String temp);               //Performs a comparison like the strcmp function, with the same return values.
            int compare(int x, int n, String temp); //Compares mystring and str, starting at position x, and continuing for n characters.
            //find
            int find(String temp, int x);           //Returns the first position at or beyond position x where the string str is found in mystring.
            int find(char z, int x);                //Returns the first position at or beyond position x where ‘z’ is found in mystring.
            //insert
            void insert(int x, int n, char z);      //Inserts ‘z’ n times into mystring at position x
            void insert(String temp, int x);        //Inserts a copy of str into mystring , beginning at position x. str may be either a string object or a character array.
            //substr
            String substr(int n, int x);            //Returns a copy of a substring. The substring is n characters long and begins at position x of mystring. 
            //other
            void display();                         //Method to display the string.
            int getLength(const char* var);         //Get length of a character array.
            char at(int x);                         //Returns the character at position x in the string.
            char back();                            //Returns the last character in the string.
            void clear();                           //Clears the string by deleting all the characters stored in it and shrinks the allocated size to 0. 
            int length();                           //Returns the length of the string in mystring.
            int size();                             //Returns the length of the string in mystring.
            void swap(String &temp);                //Swaps the contents of mystring with str.
            bool empty();                           //Returns true if mystring is empty.
            bool palindrome(int x, int y);          //Returns true if the n characters in mystring beginning at position x are palindromic.
            bool palindrome();                      //Returns true if mystring is palindromic and false otherwise.
            bool isAlpha(char c);                   //Returns true if c is Alphabetic.
            char toLower(char c);                   //Returns true if c is Lowercase.
            String reverse();                       //Reverses mystring.
            String projection(char x);              //Removes the character x from mystring.
            String projection(String temp);         //Removes all characters of the str from mystring.
        
        //operator overloading
        
        // Subscript operator [] to access individual characters
        char& operator[](int index)
        {
            return str[index]; // Returns a reference to the character at the index in the string
        }
        
        // Addition operator + to concatenate strings
        String operator+(const String& robj)
        {
            
            int newlength = getLength(str) + getLength(robj.str); // Calculate the length of the resulting string
            char* temp = new char[newlength + 1];                 // Calculate the length of the resulting string
            int i = 0;
            
            // Copy characters from the first string
            for (; i < getLength(str); ++i) 
            {
                temp[i] = str[i];
            }
            
            // Copy characters from the second string
            for (int j = 0; j < getLength(robj.str); ++j)
            {
                temp[i + j] = robj.str[j];
            }
            
            temp[newlength] = '\0'; // Null terminator
            String result(temp);    // Create a new String object with the concatenated string
            delete[] temp;          // Free temporary memory
            return result;          // Return the concatenated string
        }
        
        // Subtraction operator - to remove characters from a string
        String operator-(const String& robj)
        {
            
            int newlength = getLength(str) - getLength(robj.str);
            char* temp = new char[newlength + 1];
            int i = 0;
            
            
            for (; i < getLength(str); ++i) 
            {
                temp[i] = str[i];
            }
            
            for (int j = 0; j < getLength(robj.str); ++j)
            {
                temp[i + j] = robj.str[j];
            }
            
            temp[newlength] = '\0';
            String result(temp);
            delete[] temp;
            return result;
        }
        
        // Assignment operator = to assign one string to another
        void operator=(const String& robj)
        {
            int length = getLength(robj.str);
            
            if (&robj != this)
            {
                delete[] str;
                
                str = new char[length + 1];
                
                for (int i = 0; i < length; ++i)
                {
                    str[i] = robj.str[i];
                }
                
                str[length] = '\0';
            }
        }
        
        // Compound assignment operator += to append one string to another
        String operator+=(const String& robj)
        {
            int len1 = getLength(str);
            int len2 = getLength(robj.str);
            char* temp = new char[len1 + len2 + 1];
    
            for (int i = 0; i < len1; ++i)
            {
                temp[i] = str[i];
            }
            
            for (int i = 0; i < len2; ++i)
            {
                temp[len1 + i] = robj.str[i];
            }
            
            temp[len1 + len2] = '\0';
    
            delete[] str;
            str = temp;
            
            return *this;        
        }
        
        // Friend functions for I/O operators
        friend ostream& operator<<(ostream &out, const String &obj);
        friend istream& operator>>(istream &in, String &obj);
        
};

#endif