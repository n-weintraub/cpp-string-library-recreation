
#include "String.h"


char *strcopy(const char *temp, int size)
{
    char *temp1;            //pointer to the new cstring
    temp1 = new char[size]; //the array that is used to hold the new cstring characters
    
    //inputs the characters from the initial cstring into a new cstring
    for(int i = 0; i < size + 1; ++i)
    {
        temp1[i] = temp[i];
    }
    
    //returns new cstring back to main function
    return temp1;
}

int getLength(const char* str)
{
    int i = 0;
    
    while(str[i] != '\0')
    {
        ++i;    
    }
    
    cout << "***********" << i << endl;
    
    return i;
}

void String :: display()
{
    int i = 0;
    
    if(str != nullptr)
    {
        while(str[i] != '\0')
        {
            cout << str[i];
            ++i;   
        }
    }
    else
    {
        cout << "nothing" << endl;
    }
}

String :: String()
{
    str = nullptr;
}

String :: String(const char *temp)
{
    int size;
    
    size = getLength(temp) + 1;
    //cout << "*********" << size << endl;
    str = strcopy(temp, size);
}

String :: String(char letter, int amount)
{
    
    str = new char[amount + 1];
    
    for(int j = 0; j < amount; ++j)
    {
        str[j] = letter;
    }
    
    //int j = 0;
    
    //while (j < amount)
    {
    //    str[j] = letter;
    //    ++j;
    }
    
    str[amount] = '\0';
    
}

String :: String(String &original, int pos, int length)
{
    
    if(pos < 0 || length < 0 || pos + length > getLength(original.str))
    {
        str = nullptr;
        cout << "ERROR!\nthe length was < 0 or the pos was < 0 or the pos + length > length of string!" << endl;
        exit(EXIT_FAILURE);
        
    }
    
    str = new char[length + 1];
    
    for(int i = 0; i < length; ++i)
    {
        str[i] = original.str[pos + i];
    }
}

//*******************************************************************************************************************//
// these are the implementations of the 4 'append' member functions (1-4)                                            //      
// 1 mystring.append(n, 'z');                                                                                        //
// 2 mystring.append(str);                                                                                           //
// 3 mystring.append(str, n);                                                                                        //
// 4 mystring.append(str, x, n);                                                                                     //
//*******************************************************************************************************************//

void String :: append(int addedCopies, char character)
{
    int length = getLength(str);
    char *newStr = new char[length + addedCopies + 1];
    
    for(int i = 0; i < length; ++i)
    {
        newStr[i] = str[i];
    }
    
    for (int i = 0; i < addedCopies; ++i)
    {
        newStr[length + i] = character;
    }
    
    newStr[length + addedCopies] = '\0';
    
    delete[] str;
    
    str = newStr;
}

void String :: append(String temp)
{
    int length1 = getLength(str);
    int length2 = getLength(temp.str);
    int length3 = length1 + length2 + 1;
    int index = 0;
    
    char *newStr = new char[length3 + 1];
    
    for(int i = 0; i < length1; ++i)
    {
        newStr[index++] = str[i];
    }
    
    for (int i = 0; i < length2; ++i)
    {
        newStr[index++] = temp.str[i];
    }
    
    delete[] str;
    delete[] temp.str;
    
    str = newStr;
}

void String :: append(String temp, int n)
{
    int length1 = getLength(str);
    int length2 = n;
    int length3 = length1 + length2 + 1;
    int index = 0;
    
    char *newStr = new char[length3 + 1];
    
    for(int i = 0; i < length1; ++i)
    {
        newStr[index++] = str[i];
    }
    
    for (int i = 0; i < length2; ++i)
    {
        newStr[index++] = temp.str[i];
    }
    
    delete[] str;
    delete[] temp.str;
    
    str = newStr;
}

void String :: append(String temp, int x, int n)
{
    int length1 = getLength(str);
    int length2 = n;
    int length3 = length1 + length2 + 1;
    int index = 0;
    
    char *newStr = new char[length3 + 1];
    
    for(int i = 0; i < length1; ++i)
    {
        newStr[index++] = str[i];
    }
    
    for (int i = x; i < length2; ++i)
    {
        newStr[index++] = temp.str[i];
    }
    
    delete[] str;
    delete[] temp.str;
    
    str = newStr; 
}


//*******************************************************************************************************************//
// these are the implementations of the 4 'assign' member functions (5-8)                                            //
// 5 mystring.assign(n, 'z');                                                                                        //
// 6 mystring.assign(str);                                                                                           //
// 7 mystring.assign(str, n);                                                                                        //
// 8 mystring.assign(str, x, n);                                                                                     //
//*******************************************************************************************************************//

void String :: assign(int n, char temp)
{
    char *newStr = new char[5];
    
    for(int i = 0; i < n; ++i)
    {
        newStr[i] = temp;
    }
    
    delete[] str;
    
    str = newStr;
}

void String :: assign(String temp)
{
    
    int tempSize = getLength(temp.str);
    int mystringSize = getLength(str);
    char *newStr = new char[tempSize + 1];
    
    for(int i = 0; i < tempSize; ++ i)
    {
        newStr[i] = temp.str[i];
    }
    
    delete[] str;
    delete[] temp.str;
    str = newStr;
}

void String :: assign(String temp, int n)
{
    int size = getLength(str);
    char *newStr = new char[size + 1];
    
    //newStr = strcopy(str, size + 1);
    
    /*for(int i = 0; i < size + 1; ++i)
    {
        newStr[i] = str[i];
    }
    */
    
    for(int i = 0; i < n; ++i)
    {
        newStr[i] = temp.str[i];
    }
    
    delete[] str;
    delete[] temp.str;
    str = newStr;
    
}

void String :: assign(String temp, int x, int n)
{
    int size = getLength(str);
    
    char *newStr = new char[size + 1];

    
    for (int i = 0; i < n ; ++i) 
    {
        newStr[i] = temp.str[x];
        ++x;
    }
    
    
    delete[] str;
    delete[] temp.str;
    str = newStr;    
}

//*******************************************************************************************************************//
// these are the implementations of the 2 'compare' member functions (14-15)                                         //      
// 1 mystring.compare(str);                                                                                          //
// 2 mystring.compare(x, n, str);                                                                                    //
//*******************************************************************************************************************//
int String :: compare(String temp)
{
    int maxsize;
    int i;
    int returnVar;
    
    //gets the larger length of the 2 words.
    if(getLength(str) > getLength(temp.str))
    {
        maxsize = getLength(str);
    }
    else if(getLength(str) < getLength(temp.str))
    {
        maxsize = getLength(temp.str);
    }
    
    //loops through both words until end of word or until there is a difference in letters
    for(i = 0; i < maxsize || str[i] == '\0' || temp.str[i] == '\0'; ++i)
    {
        if(str[i] != temp.str[i])
        {
            if(str[i] > temp.str[i])
            {
                //cout << str << " is greater than " << temp.str << endl;
                returnVar = 1;
                break;
            }
            else if(str[i] < temp.str[i])
            {
                //cout << temp.str << " is greater than " << str << endl;
                returnVar = -1;
                break;
            }
        }
    }
    
    if(i == maxsize)
    {
        //cout << "The 2 strings are equal." << endl;
        returnVar = 0;
    }
    
    return returnVar;
}

int String :: compare(int x, int n, String temp)
{
    int maxsize;
    int i;
    int returnVar;
    
    //gets the larger length of the 2 words.
    if(getLength(str) > getLength(temp.str))
    {
        maxsize = getLength(str);
    }
    else if(getLength(str) < getLength(temp.str))
    {
        maxsize = getLength(temp.str);
    }
    
    
    //checks if x is within bounds
    if (x < 0 || x >= maxsize) 
    {
        cout << "ERROR: 'x' is out of bounds!" << endl;
        exit(EXIT_FAILURE);
    }

    // Check if n is within bounds
    if (n < 0 || n > maxsize - x)
    {
        cout << "ERROR: 'n' is out of bounds!" << endl;
        exit(EXIT_FAILURE);
    }
    
    //loops through both words until end of word or until there is a difference in letters
    for(i = x; i < n /* && str[i] == '\0' && temp.str[i] == '\0'*/; ++i)
    {
        if(str[i] != temp.str[i])
        {
            if(str[i] > temp.str[i])
            {
                //cout << str << " is greater than " << temp.str << endl;
                returnVar = 1;
                break;
            }
            else if(str[i] < temp.str[i])
            {
                //cout << temp.str << " is greater than " << str << endl;
                returnVar = -1;
                break;
            }
        }
    }
    
    if(i == n)
    {
        //cout << "The 2 strings are equal." << endl;
        returnVar = 0;
    }
    
    return returnVar;
}

//*******************************************************************************************************************//
// these are the implementations of the 2 'find' member functions (19-20)                                            //      
// 1 mystring.find(str, x);                                                                                          //
// 2 mystring.find('z', x);                                                                                          //
//*******************************************************************************************************************//

int String :: find(String temp, int x)
{
    int counter = 0;
    
    for(int i = x; i <= getLength(str) - getLength(temp.str); ++i)
    {
        bool match = true;
        for(int j = 0; j < getLength(temp.str); ++j)
        {
            if (str[i + j] != temp.str[j])
            {
                match = false;
                break;
            }
        }
        if(match)
        {
            return i;
        }
    }
    
    if((x + counter) == 0)
    {
        cout << "ERROR -- subtring not found within main string!" << endl;
        exit(EXIT_FAILURE);
    }
    
    return (x + counter);
}

int String :: find(char z, int x)
{
    int counter = 0;
    bool match = false;
    int i;
    
    for(i = x; i < getLength(str); ++i)
    {
        if(str[i] == z)
        {
            match = true;
            if(match == true)
            {
                break;
            }
        }
        
    }
    
    if(i == getLength(str) && match == false)
    {
        cout << "Error -- character not found within string" << endl;
        return -1;
    }
    
    return (x + i);
}

//*******************************************************************************************************************//
// these are the implementations of important miscelaneous functions                                                 //
// 1) at(int x) - Returns the character at position x in the string                                                  //
// 2) back() - Returns the last character in the string.                                                             //
// 3) clear() - Clears the string by deleting all the characters stored in it and shrinks the allocated size to 0.   //
// 4) length() - Returns the length of the string in mystring                                                        //
// 5) size() - Returns the length of the string in mystring                                                          //
// 6) swap() - Swaps the contents of mystring with str.                                                              //
// 7) empty() - returns true if the string is empty and false if the string is not empty
// 8) isAlpha(char c) - 
// 9) ttoLower(char c) - 
//*******************************************************************************************************************//

char String :: at(int x)
{
    return str[x];
}

char String :: back()
{
    int size = getLength(str);
    return str[size - 1];
}

void String :: clear()
{
    delete[] str;
    str = nullptr;
}

int String :: length()
{
    int length = getLength(str);
    
    return length;
}

int String :: size()
{
    int size = getLength(str);
    
    return size;
}

void String :: swap(String &temp)
{

    char *tempStr = str;
    str = temp.str;
    temp.str = tempStr;
    
}

bool String :: empty()
{
    if(getLength(str) == 0)
    {
        cout << "true";
        return true;
    }
    else 
    {
        cout << "false";
        return false;
    }
}

bool String :: isAlpha(char c) 
{
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    {
        return true;
    }
    else
    {
        return false;
    }
}

char String :: toLower(char c) 
{
    if (c >= 'A' && c <= 'Z') 
    {
        return c + ('a' - 'A');
    }
    return c;
}

//*******************************************************************************************************************//
// these are the implementations of important miscelaneous functions                                                 //
//  
//1) mystring.palindrome(int x, int y); - 
//2) mystring.palindrome(); - 
//3) mystring.reverse(); - 
//4) mystring.projection(x); - 
//5) mystring.projection(str); -                                                      
//*******************************************************************************************************************//

bool String :: palindrome(int x, int y) 
{
    
    while (x < y) 
    {
        // Skip non-alphabetic characters from the start
        while (x < y && !isAlpha(str[x])) 
        {
            x++;
        }

        // Skip non-alphabetic characters from the end
        while (x < y && !isAlpha(str[y])) {
            y--;
        }

        // Compare characters
        if (toLower(str[x]) != toLower(str[y])) 
        {
            return false;
        }

        x++;
        y--;
    }
    
    return true;
}

bool String :: palindrome() 
{
    int x = 0;
    int y = getLength(str);
    
    while (x < y) 
    {
        while (x < y && !isAlpha(str[x])) 
        {
            x++;
        }

        while (x < y && !isAlpha(str[y])) {
            y--;
        }

        if (toLower(str[x]) != toLower(str[y])) 
        {
            return false;
        }

        x++;
        y--;
    }
    
    return true;
}

String String :: reverse()
{
    int end = getLength(str);
    
    char *temp;
    
    temp = new char[end + 1];
    
    
    for(int i = 0; i < end; ++i)
    {
        if(str[end - i - 1] >= 97 && str[end - i - 1] <= 122)
        {
            temp[i] = str[end - i - 1];
        }
        else if(str[end - i - 1] >= 65 && str[end - i - 1] <= 90)
        {
            temp[i] = str[end - i - 1] + 32;    
        }
    }
    
    temp[end] = '\0';
    str = temp;
    
    return str;
}

String String :: projection(char x)
{
    int length = getLength(str);
    
    char *temp = new char[length + 1];
    
    int tempIndex = 0;
    
    
    for(int i = 0; i < length; ++i)
    {
        if(str[i] != x)
        {
            temp[tempIndex] = str[i];
            tempIndex++;  
        }
    }
    
    temp[tempIndex] = '\0';
    str = temp;
    
    return str;
}

String String :: projection(String temp)
{
    int length = getLength(str);
    
    char *container = new char[length + 1];
    
    int containerIndex = 0;
    
    for (int i = 0; i < length; ++i) 
    {
        bool found = false;
        for (int j = 0; j < temp.length(); ++j) 
        {
            if (str[i] == temp[j]) 
            {
                found = true;
                break;
            }
        }
        if (!found) 
        {
            container[containerIndex] = str[i];
            containerIndex++;
        }
    } 
    
    container[containerIndex] = '\0';
    str = container;
    
    return str;
}

//**********************************************************************************************************************************************************//
// these are the implementations of the insert functions                                                                                                    //
// 1) insert(int x, int n, char z) - Inserts a copy of str into mystring , beginning at position x. str may be either a string object or a character array. //
// 2) insert(String temp, int x) - Inserts ‘z’ n times into mystring at position x                                                                          //
//**********************************************************************************************************************************************************//

void String :: insert(int x, int n, char z)
{
    
    for(int i = x; i < n; ++i)
    {
        str[i] = z;   
    }
}

void String :: insert(String temp, int x)
{
    char *balls;
    
    balls = new char;
    
    for(int i = x; i < getLength(str); ++i)
    {
        balls[i] = temp.str[i];   
    }
    
    for(int i = 0; i < getLength(balls); ++i)
    {
        str[i] = balls[i];
    }
    
    delete balls;
}

//*******************************************************************************************************************//
// This is the implementations of the substr function                                                                //
//*******************************************************************************************************************//

String String :: substr(int n, int x)
{
    char * balls;
    
    balls = new char[n];
    
    for(int i = x; i < n; ++i)
    {
        balls[i] = str[i];
    }
    
    str = balls;
    
    return str;   
}

//*******************************************************************************************************************//
// this is my getLength function that I created prior to having to create 'mystring.size()' and 'mystring.length()'  //
//*******************************************************************************************************************//

int String :: getLength(const char* var)
{
    int i = 0;
    while(var[i] != '\0')
    {
        ++i;    
    }
    //cout << " (((((( " << i << endl;
    return i;
}

//*******************************************************************************************************************//
// these are the implementations of operator overloading (+, -, /, *, <<, >>, [])                                    //      
//*******************************************************************************************************************//

ostream& operator<<(ostream &out, const String &obj)
{
    int i = 0;
    
    if(obj.str != nullptr)
    {
        while(obj.str[i] != '\0')
        {
            out << obj.str[i];
            ++i;   
        }
    }
    else
    {
        //out << "nothing" << endl;
    }
    return out;
}

istream& operator>>(istream &in, String &obj)
{
    int maxsize = 100;
    char temp[maxsize];
    
    in >> temp;
    
    obj = String(temp);
    
    return in;
}