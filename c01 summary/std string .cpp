
//! std::string :
/*
    * `std::string` is a class in the C++ Standard Library
    * used to store and manipulate text (strings).

    $ It provides a safe and convenient alternative
    $ to C-style character arrays (`char[]`).

    ! `std::string` is defined in the `<string>` header.


*/

////////////////////////////////////////////////////

//! Why Do We Use std::string ?
/*
    * To store text easily.

    * To avoid manual memory management.

    * To use built-in functions for string manipulation.

    * To automatically resize when text changes.


*/

////////////////////////////////////////////////////

//! Declaring a String :
/*
    * A string object is created using `std::string`.

    # Syntax :

        std::string name;

    # Initialization :

        std::string name = "Ali";

        std::string city("Amman");

    ^ Both create a string object.

*/

////////////////////////////////////////////////////

//! Common Operations :
/*
    * Assign a value.

    # Example :

        name = "Sara";

    -----------------------------------

    * Concatenate strings.

    # Example :

        std::string fullName =
            firstName + " " + lastName;

    -----------------------------------

    * Compare strings.

    # Example :

        if (name == "Ali")
        {
        }


*/

////////////////////////////////////////////////////

//! Accessing Characters :
/*
    * Individual characters can be accessed
      using the index operator (`[]`).

    # Example :

        std::string name = "Alice";

        std::cout << name[0];

    ^ Output :

        A


*/

////////////////////////////////////////////////////

//! Common Member Functions :
/*
    # length()

        ^ Returns the number of characters.

    # size()

        ^ Same as `length()`.

    # empty()

        ^ Returns true if the string is empty.

    # clear()

        ^ Removes all characters.

    # append()

        ^ Adds text to the end.

    # substr()

        ^ Returns part of the string.
*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <iostream>
    #include <string>

    int main()
    {
        std::string name = "Alice";

        std::cout << name << std::endl;

        std::cout << name.length() << std::endl;

        return 0;
    }


*/

////////////////////////////////////////////////////

//! std::string vs char[] :
/*
    | std::string                  | char[]                    |
    |------------------------------|---------------------------|
    | Automatically resizes        | Fixed size                |
    | Easy to use                  | Manual handling           |
    | Rich member functions        | Requires C functions      |
    | Safer                        | More error-prone          |

*/

////////////////////////////////////////////////////

//! Passing std::string to Functions :
/*
    * Strings can be passed by value,
      reference, or const reference.

    # By Value :

        void print(std::string name);

    ^ Creates a copy.

    -----------------------------------

    # By Reference :

        void print(std::string& name);

    ^ No copy is created.

    -----------------------------------

    # By Const Reference :

        void print(const std::string& name);

    ^ No copy is created.

    ^ The function cannot modify the string.

    ! Passing by const reference is preferred
      for read-only access.


*/

////////////////////////////////////////////////////

//! std::string is an Object
/*
    * std::string is a class.

    * Every string variable is an object of that class.

    # Example:

        std::string name = "Ali";

    ^ `name` is an object.

    ^ Constructors initialize it automatically.

    ^ Member functions such as:

        length()
        size()
        append()

      belong to the std::string class.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! `std::string` is a class.

    ! Include `<string>` before using it.

    ! Strings grow and shrink automatically.

    ! Member functions simplify string manipulation.

    ! Prefer `const std::string&`
      when passing strings that won't be modified.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ `std::string` is used to store text.
    ~ It is defined in the `<string>` header.
    ~ It automatically manages memory.
    ~ It supports concatenation and comparison.
    ~ Characters are accessed using `[]`.
    ~ Common functions include:
        length()
        size()
        empty()
        clear()
        append()
        substr()
    ~ Prefer passing strings by `const std::string&`
      for efficiency.
*/













