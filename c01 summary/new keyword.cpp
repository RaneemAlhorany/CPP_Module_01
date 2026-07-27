
//! new Keyword :
/*
    * The `new` keyword is used to dynamically allocate
    * memory during program execution (runtime).
    
    ? new performs two operations:
        Allocates memory on the Heap.
        Constructs (initializes) the object in that memory.

    $ Memory allocated with `new` comes from the Heap.

    $ The `new` operator returns a pointer to the
    $ allocated memory.

    ! Memory allocated with `new` remains allocated
    ! until it is explicitly released using `delete`.

    # new performs two operations:
        Allocates memory on the Heap.
        Constructs (initializes) the object in that memory.

*/

////////////////////////////////////////////////////

//! Why Do We Use new ?
/*
    * To create objects whose lifetime is not limited
      to the current scope.

    * To allocate memory when the required size
      is known only at runtime.

    * To allocate large objects or arrays.

    * To create objects dynamically.

    * When an object's lifetime must be independent of the current scope.


*/

////////////////////////////////////////////////////

//! Basic Syntax :
/*
    # Allocating a Variable :

        dataType* pointer = new dataType;

    # Allocating an Object :

        ClassName* object = new ClassName();

    ^ `new` returns the address of the allocated memory.


*/

////////////////////////////////////////////////////

//! Allocating a Single Variable :
/*
    # Example :

        int* number = new int;

    ^ Memory for one integer is allocated on the Heap.

    # Initialization :

        int* number = new int(100);

    ^ The allocated integer is initialized to `100`.

    Allocate Heap Memory 
        ↓ 
    Call Constructor 
        ↓
     Return Pointer


*/

////////////////////////////////////////////////////

//! Allocating Objects :
/*
    * `new` can dynamically create class objects.

    # Example :

        Student* student = new Student();

    ^ The constructor is automatically called.

    ! The object remains alive until `delete`
      is called.

*/

////////////////////////////////////////////////////

//! Allocating Arrays :
/*
    * Arrays can be allocated using `new[]`.

    # Example :

        int* arr = new int[5];

    ^ An array of 5 integers is allocated.

    ! Arrays allocated with `new[]`
      must be released using `delete[]`.

*/

////////////////////////////////////////////////////

//! Accessing Dynamically Allocated Memory :
/*
    * For basic types, use the dereference operator (`*`).

    # Example :

        int* number = new int(10);

        std::cout << *number;

    -----------------------------------

    * For objects, use the arrow operator (`->`).

    # Example :

        Student* student = new Student();

        student->displayInfo(); 
        or 
        (*student).displayInfo();


*/

////////////////////////////////////////////////////

//! Constructor and new :
/*
    * When creating an object using `new`,
      its constructor is called automatically.

    # Example :

        Student* student = new Student();

    ^ Constructor executes immediately after
      memory allocation.


*/

////////////////////////////////////////////////////

//! Releasing Memory :
/*
    * Every `new` should have a matching `delete`.

    # Example :

        int* number = new int(100);

        delete number;

    # Arrays :

        int* arr = new int[5];

        delete[] arr;

    ! Forgetting to call `delete`
      causes a memory leak.

*/

////////////////////////////////////////////////////

//! Common Mistakes :
/*
    ! Forgetting to free allocated memory.

    # Example :

        int* ptr = new int(5);

        // Missing delete

    -----------------------------------

    ! Using `delete` instead of `delete[]`.

    # Invalid :

        int* arr = new int[5];

        delete arr;

    ^ Must use:

        delete[] arr;


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! `new` allocates memory on the Heap.

    ! It returns a pointer to the allocated memory.

    ! Constructors are automatically called for objects.

    ! Memory remains allocated until `delete`.

    ! Arrays require `new[]` and `delete[]`.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ `new` dynamically allocates memory on the Heap.
    ~ It returns a pointer to the allocated memory.
    ~ It can allocate variables, objects, and arrays.
    ~ Constructors are called automatically for objects.
    ~ Memory persists until `delete` is called.
    ~ `delete` is used with `new`.
    ~ `delete[]` is used with `new[]`.
    ~ Forgetting to release memory causes memory leaks.
    ? new  -> delete
    ////////////////////
    ? new[] -> delete[]
     //////////////
    ? new -> Allocate Heap Memory -> Call Constructor -> Return Pointer
    ? delete -> Call Destructor -> Release Heap Memory
*/



