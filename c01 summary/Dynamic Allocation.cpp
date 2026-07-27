
//! Dynamic Allocation :
/*
    * Dynamic Allocation is the process of allocating
    * memory during program execution (runtime).
    
    ^ The lifetime of dynamically allocated memory is controlled by the programmer, not by scope.

    $ Memory is allocated from the Heap using the
    $ `new` operator and released using the `delete` keyword.

    ! Unlike automatic variables, dynamically allocated
    ! memory remains allocated until it is explicitly deleted.


*/

////////////////////////////////////////////////////

//! Why Do We Need Dynamic Allocation ?
/*
    * To create data whose size is not known
      at compile time.

    * To keep data alive after a function ends.

    * To allocate large amounts of memory.

    * To create objects dynamically.


*/

////////////////////////////////////////////////////

//! Stack vs Heap :
/*
    * Stack Memory :

        ^ Memory is allocated and released automatically.

        ^ Used for local (automatic) variables.

    * Heap Memory :

        ^ Memory is allocated using `new`.

        ^ Memory must be released manually using `delete`.

    ! Forgetting to release heap memory causes
      memory leaks.

*/

////////////////////////////////////////////////////

//! Allocating a Single Variable :
/*
    * Use the `new` operator to allocate memory.

    # Example :

        int* ptr = new int;

    ^ Memory is allocated on the Heap.

    ^ `ptr` stores the address of the allocated memory.

*/

////////////////////////////////////////////////////

//! Initializing Dynamic Memory :
/*
    * Memory can be initialized when allocated.

    # Example :

        int* ptr = new int(100);

    ^ The allocated integer is initialized to `100`.

*/

////////////////////////////////////////////////////

//! Allocating Objects :
/*
    * Objects can also be allocated dynamically.

    # Example :

        Student* student = new Student();

    ^ The constructor is called automatically.

    ! The object remains in memory until `delete`
      is called.

*/

////////////////////////////////////////////////////

//! Allocating Arrays :
/*
    * Use `new[]` to allocate arrays dynamically.

    # Example :

        int* arr = new int[5];

    ^ An array of 5 integers is allocated on the Heap.

    ! Arrays allocated with `new[]`
      must be released using `delete[]`.
*/

////////////////////////////////////////////////////

//! Releasing Dynamic Memory :
/*
    * Memory allocated with `new`
      must be released using `delete`.

    # Example :

        int* ptr = new int(50);

        delete ptr;

    # Arrays :

        int* arr = new int[5];

        delete[] arr;

    ^ Memory is returned to the system.

*/

////////////////////////////////////////////////////

//! Object Lifetime :
/*
    * Stack Object :

        Student student;

    ^ Destroyed automatically when it goes out of scope.

    * Heap Object :

        Student* student = new Student();

    ^ Remains alive until:

        delete student;

*/

////////////////////////////////////////////////////

//! Memory Leak :
/*
    * A memory leak occurs when dynamically allocated
      memory is never released.

    # Example :

        int* ptr = new int(10);

        // delete ptr;   // Missing

    ! The allocated memory cannot be reused,
      resulting in a memory leak.
    
    ? The allocated memory is not released while the program is 
    ? running because it is no longer reachable.

*/

////////////////////////////////////////////////////

//! Dangling Pointer :
/*
    * After deleting dynamically allocated memory,
      the pointer still exists.

    ! It becomes a dangling pointer because it
      points to released memory.

    # Example :

        delete ptr;

        ptr = nullptr;

    $ Setting the pointer to `nullptr`
      helps avoid accidental access.
*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Dynamic memory is allocated using `new`.

    ! Dynamic memory is released using `delete`.

    ! Arrays use `new[]` and `delete[]`.

    ! Heap memory is not released automatically.

    ! Constructors are called when creating objects with `new`.

    ! Destructors are called when deleting objects.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Dynamic Allocation allocates memory during runtime.
    ~ Memory is allocated on the Heap.
    ~ `new` allocates memory.
    ~ `delete` releases memory.
    ~ `new[]` and `delete[]` are used for arrays.
    ~ Dynamically allocated memory remains until deleted.
    ~ Forgetting `delete` causes memory leaks.
    ~ After `delete`, pointers should be set to `nullptr`.
*/




