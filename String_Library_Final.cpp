/******************************************************************************

Recreation of the C++ string Library
May 9th, 2024
Nathan Weintraub & James Ramey

*******************************************************************************/
#include <iostream>
#include "String.h"
using namespace std;

int main()
{
    //SECTION ONE:
    /*
    //This showcases the getLength function works:
    cout << getLength("nathan");
    */
    /*
    //This will showcase that #1 is working:
    String str;
    str.display();
    */
    /*
    //This will showcase that #2 is working
    String name("William Smith");
    name.display();
    */
    /*
    //Somehow #3 works, but apparently shouldn't - relook at this on friday
    String person = "nate";
    String name(person);
    person.display();
    */
    /*
    //This will showcase that #4 is working
    String mystring('z', 10);
    mystring.display();
    */
    /*
    //This will showcase that #5 is working
    String str("Nathan Weintraub");
    String mystring(str, 0, 10); 
    mystring.display();
    */
    
    //SECTION TWO:
    String mystring("nathan");
    String str("james");
    // { Append
        //#1 (checked)
        //mystring.append(2, 'a');
        //mystring.display();
        //#2(checked)
        //mystring.append(str);
        //mystring.display();
        //#3 (checked)
        //mystring.append(str, 3);
        //mystring.display();
        //#4 (checked)
        //mystring.append(str, 2, 5);
        //mystring.display();
        // }
    // { Assign
        //#1 (checked)
        //mystring.assign(3, 'z');
        //mystring.display();
        //#2 (checked)
        //mystring.assign(str);
        //mystring.display();
        //#3 (checked)
        //mystring.assign(str, 3); 
        //mystring.display();
        //#4 (checked)
        //mystring.assign(str, 2, 3);
        //mystring.display();
        // }
        
    //Compare
        //#1
        //mystring.compare(str);
        //#2
        //mystring.compare(0, 7, str);
    //Find
        //#1
        //mystring.find(str, 0); 
        //#2
        //mystring.find('z', 0);
    //Insert
        //#1
        //mystring.insert(0, 5, 'z');
        //mystring.display();
        //#2
        //mystring.insert(str, 0);
        //mystring.display();
    //Substr
        //mystring.substr(3, 0);
        //mystring.display();
    // Miscelaneous Implementations:
        // #1
        //cout << mystring.at(4); //Returns the character at position x in the string (Display function will not display the wanted outcome here! must keep cout)
        
        //#2
        //cout << mystring.back();
        
        //#3
        //mystring.clear();
        //mystring.display();
        
        //#4 
        //cout << mystring.length() << endl;
        
        //#5
        //cout << mystring.size() << endl;
        
        //#6
        //mystring.swap(str);
        //mystring.display();
        //str.display();
        
        //#7
        //mystring.empty();
        
        //#8(1)
        /*
        if (mystring.palindrome() == true) 
        {
            cout << "is palindrome" << endl;
        } 
        else
        {
            cout << "is NOT palindrome" << endl;
        }
        */
        
        //#8(2)
        /*
        if (mystring.palindrome(0, mystring.length() - 1)) 
        {
            cout << "is palindrome" << endl;
        } 
        else
        {
            cout << "is NOT palindrome" << endl;
        }
        */
        
        //#9 
        mystring.reverse();
        mystring.display();
        
        //#10
        //mystring.projection('n');
        //mystring.projection(str);
        //mystring.display();
        
        
        //Demonstration of operator overloading
        //String variable_one = "nathan"; //assignment operator
        //String last_name;
        
        //cout << "what is " << variable_one << "'s last name? " << endl; //insertion operator
        //cin >> last_name; //extraction operator
        
        //variable_one += last_name; //addition assignment operator
        
        //cout << variable_one << endl;
        
        //cout << variable_one - last_name << endl; //subtraction operator
        
        
        
    return 0;
    
}

