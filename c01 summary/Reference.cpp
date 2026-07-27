
//! Reference :
/*
    * A reference is an alias (another name)
    * for an existing variable or object.

    $ Unlike a pointer, a reference does not
    $ store a memory address.

    $ It simply refers to an existing variable.

    ! A reference must be initialized
      when it is declared.


*/

////////////////////////////////////////////////////

//! Why Do We Use References ?
/*
    * To avoid copying large objects.

    * To modify variables inside functions.

    * To make code cleaner and easier to read.

    * To improve performance.


*/

////////////////////////////////////////////////////

//! Syntax :
/*
    # Basic Syntax :

        dataType& referenceName = variable;

    # Example :

        int number = 10;

        int& ref = number;

    ^ `ref` is another name for `number`.


*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <iostream>

    int main()
    {
        int number = 10;

        int& ref = number;

        std::cout << number << std::endl;

        std::cout << ref << std::endl;

        return 0;
    }

    ^ Output :

        10
        10


*/

////////////////////////////////////////////////////

//! Modifying Through a Reference :
/*
    * Changing the reference changes
      the original variable.

    # Example :

        int number = 10;

        int& ref = number;

        ref = 20;

    ^ `number` becomes:

        20


*/

////////////////////////////////////////////////////

//! Passing by Reference :
/*
    * References are commonly used as
      function parameters.

    # Example :

        void increment(int& value)
        {
            value++;
        }

        int number = 5;

        increment(number);

    ^ `number` becomes:

        6


*/

////////////////////////////////////////////////////

//! Passing by const Reference :
/*
    * Use `const` references when the function
      should not modify the object.

    # Example :

        void print(const std::string& name)
        {
            std::cout << name;
        }

    $ No copy is created.

    ! The object cannot be modified.


*/

////////////////////////////////////////////////////

//! Reference vs Pointer :
/*
    | Reference                 | Pointer                  |
    |---------------------------|--------------------------|
    | Alias for a variable      | Stores an address        |
    | Must be initialized       | Can be uninitialized     |
    | Cannot be nullptr         | Can be nullptr           |
    | Cannot be reseated        | Can point elsewhere      |
    | Uses `.`                  | Uses `*` and `->`        |


*/

////////////////////////////////////////////////////

//! Reference vs Copy :
/*
    # Copy :

        int a = 10;

        int b = a;

        b = 20;

    ^ `a` remains:

        10

    -----------------------------------

    # Reference :

        int a = 10;

        int& b = a;

        b = 20;

    ^ `a` becomes:

        20


*/

////////////////////////////////////////////////////

//! References with Objects :
/*
    * References can refer to objects.

    # Example :

        Student student;

        Student& ref = student;

        ref.display();

    ^ `ref` and `student`
      refer to the same object.


*/

////////////////////////////////////////////////////
//! to get the value of a reference, you can use the 
//! reference variable directly, just like you would with 
//! the original variable. For example:

    int number = 10;
    int& ref = number;

    int *ptr = &ref; // Get the address of the reference

    std::cout << ref; // Outputs: 10
    //~ the value of the variable `number` is accessed 
    std::cout << number; // Outputs: 10
    //~ the value of the pointer `ptr` is accessed
    std::cout << *ptr; // Outputs: 10


////////////////////////////////////////////////////

//! to get the address of a reference, you can use the 
//! address-of operator (&) on the reference variable. 
//!For example:

    int number = 10;
    int& ref = number;
    int *ptr = &ref; // Get the address of the reference

    std::cout << &ref; // Outputs the address of 'number'

    //~ the address of the reference `ref` is accessed
    std::cout << &number; // Outputs the address of 'number'
    //~ the address of the variable `number` is accessed    
    std::cout << &number; 
    //~ the address of the variable `number` is accessed
    std::cout << ptr; // Outputs the address of 'number'


////////////////////////////////////////////////////

//! Important Notes :
/*
    ! A reference is an alias,
      not a new object.

    ! References must be initialized.

    ! References cannot be changed to refer
      to another object.

    ! References cannot be `nullptr`.

    ! `const` references are preferred for
      passing large objects that won't be modified.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ A reference is an alias for an existing variable.
    ~ It must be initialized when declared.
    ~ Modifying a reference modifies the original variable.
    ~ References are commonly used as function parameters.
    ~ `const` references prevent modification.
    ~ References avoid unnecessary copying.
    ~ References cannot be null or reseated.
*/

