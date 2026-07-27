
//! Pointer :
/*
    * A pointer is a variable that stores the memory
    * address of another variable or object.

    $ Instead of storing a value directly,
    $ a pointer stores where that value is located
    $ in memory.

    ? Why do we use pointers?

        ^ To work with dynamic memory.

        ^ To efficiently pass large objects to functions.

        ^ To create dynamic data structures
          such as linked lists and trees.


*/

////////////////////////////////////////////////////

//! Pointer Declaration :
/*
    * A pointer is declared using the `*` operator.

    # Syntax :

        dataType* pointerName;

    # Example :

        int* ptr;

    ^ `ptr` is a pointer to an integer.


*/

////////////////////////////////////////////////////

//! Assigning an Address :
/*
    * The address-of operator (`&`) returns
      the memory address of a variable.

    # Example :

        int number = 10;

        int* ptr = &number;

    ^ `ptr` now stores the address of `number`.


*/

////////////////////////////////////////////////////

//! Dereferencing a Pointer :
/*
    * The dereference operator (`*`) accesses
      the value stored at the pointer's address.

    # Example :

        int number = 10;

        int* ptr = &number;

        std::cout << *ptr;

    ^ Output :

        10

    ! `ptr` stores an address.

    ! `*ptr` accesses the value at that address.


*/

////////////////////////////////////////////////////

//! Pointer Diagram :
/*
    # Example :

        int number = 10;

        int* ptr = &number;

    Memory :

        number
        +-------+
        |  10   |
        +-------+
            ▲
            │
          ptr

    ^ `ptr` points to `number`.


*/

////////////////////////////////////////////////////

//! Null Pointer :
/*
    * A null pointer does not point
      to any valid memory location.

    # Example :

        int* ptr = nullptr;

    ! `nullptr` is the preferred null pointer
      in modern C++.

    $ Initializing pointers with `nullptr`
      helps prevent accidental access
      to invalid memory.


*/

////////////////////////////////////////////////////

//! Pointer and Objects :
/*
    * A pointer can point to an object.

    # Example :

        Student student;

        Student* ptr = &student;

    ^ `ptr` stores the address of `student`.


*/

////////////////////////////////////////////////////

//! Accessing Object Members :
/*
    * Objects use the dot operator (`.`).

    # Example :

        student.display();

    -----------------------------------

    * Object pointers use the arrow operator (`->`).

    # Example :

        Student* ptr = &student;

        ptr->display();

    ^ `ptr->display()` is equivalent to:

        (*ptr).display();


*/

////////////////////////////////////////////////////

//! Dynamic Allocation :
/*
    * Pointers are commonly used with `new`
      for dynamic memory allocation.

    # Example :

        int* ptr = new int(100);

        std::cout << *ptr;

        delete ptr;

    ! Always release dynamically allocated
      memory using `delete`.


*/

////////////////////////////////////////////////////

//! Pointer vs Regular Variable :
/*
    | Variable                  | Pointer                    |
    |---------------------------|----------------------------|
    | Stores a value            | Stores a memory address    |
    | Access value directly     | Access value using `*`     |
    | No `&` required           | Usually assigned with `&`  |


*/

////////////////////////////////////////////////////

//! Common Operators :
/*
    # &

        ^ Address-of operator.

        ^ Returns a variable's address.

    # *

        ^ Pointer declaration.

        ^ Dereference operator.

    # ->

        ^ Accesses members through
          an object pointer.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! A pointer stores an address, not a value.

    ! `&` obtains the address of a variable.

    ! `*` accesses the value at the stored address.

    ! `nullptr` represents a null pointer.

    ! Object pointers use `->` to access members.

    ! Dynamically allocated memory should
      be released using `delete`.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ A pointer stores the address of another variable.
    ~ `&` returns a variable's address.
    ~ `*` dereferences a pointer to access its value.
    ~ `nullptr` represents a null pointer.
    ~ Object pointers use the `->` operator.
    ~ Pointers are essential for dynamic allocation.
    ~ Memory allocated with `new` should be released using `delete`.
*/











