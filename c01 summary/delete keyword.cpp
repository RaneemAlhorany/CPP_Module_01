
//! delete Keyword :
/*
    * The `delete` keyword is used to release memory
    * that was previously allocated using the `new` keyword.

    $ After deleting the memory, it is returned to the heap 
    $ allocator and becomes available for future allocations.

    ! `delete` should only be used with memory
    ! allocated using `new`.


        delete ptr
            │
            ▼
        Call Destructor
            │
            ▼
        Free Heap Memory
            │
            ▼
        Pointer becomes dangling


*/

////////////////////////////////////////////////////

//! Why Do We Use delete ?
/*
    * To prevent memory leaks.

    * To free dynamically allocated memory
      when it is no longer needed.

    # Example :

        int* ptr = new int(10);

        delete ptr;

    ^ The allocated memory is released.

*/

////////////////////////////////////////////////////

//! Basic Example :
/*
    #include <iostream>

    int main()
    {
        int* number = new int(100);

        std::cout << *number << std::endl;

        delete number;

        return 0;
    }

    ^ Memory is allocated using `new`.

    ^ Memory is released using `delete`.


*/

////////////////////////////////////////////////////

//! delete and Pointers :
/*
    * `delete` frees the memory pointed to
    * by the pointer.

    ! It does NOT delete the pointer itself.

    # Example :

        int* ptr = new int(5);

        delete ptr;

    ^ The memory is released.

    ^ `ptr` still exists, but it becomes
      a dangling pointer.

*/

////////////////////////////////////////////////////

//! Dangling Pointer :
/*
    * A dangling pointer is a pointer that points
    * to memory that has already been released.

    ! Accessing a dangling pointer causes
      undefined behavior.

    # Example :

        int* ptr = new int(10);

        delete ptr;

        // *ptr;   // Undefined Behavior

    $ To avoid this, set the pointer to `nullptr`.

    # Example :

        delete ptr;
        ptr = nullptr;


*/

////////////////////////////////////////////////////

//! Deleting Arrays :
/*
    * Arrays allocated with `new[]`
      must be released using `delete[]`.

    # Example :

        int* arr = new int[5];

        delete[] arr;

    ! Do NOT use:

        delete arr;

    ^ This results in undefined behavior.

*/

////////////////////////////////////////////////////

//! delete vs delete[] :
/*
    # delete

        ^ Used for a single object.

        int* ptr = new int;

        delete ptr;

    # delete[]

        ^ Used for arrays.

        int* arr = new int[10];

        delete[] arr;

*/

////////////////////////////////////////////////////

//! delete in Classes :
/*
    * Objects created using `new`
      should also be deleted.

    # Example :

        Student* student = new Student();

        delete student;

    ^ The object's destructor is called
      before the memory is released.


*/

////////////////////////////////////////////////////

//! Common Mistakes :
/*
    ! Deleting the same pointer twice.

    # Example :

        delete ptr;
        delete ptr;

    ^ Undefined Behavior.

    ----------------------------------

    ! Using `delete` on stack variables.

    # Invalid :

        int number = 5;

        delete &number;

    ^ Only dynamically allocated memory
      should be deleted.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! `delete` is paired with `new`.

    ! `delete[]` is paired with `new[]`.

    ! Deleting memory prevents memory leaks.

    ! After `delete`, the pointer becomes dangling.

    ! Set pointers to `nullptr` after deleting them.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ `delete` releases dynamically allocated memory.
    ~ It should only be used with memory allocated by `new`.
    ~ `delete[]` is used for arrays allocated with `new[]`.
    ~ Deleting an object calls its destructor.
    ~ Do not delete the same pointer twice.
    ~ Do not use `delete` on stack variables.
    ~ Set pointers to `nullptr` after deletion to avoid dangling pointers.
*/


