
//! Heap & Stack Allocation :
/*
    * Programs use different memory regions to store data.

    $ The two most commonly used memory regions are:

        Stack
        Heap

    ? What's the difference?

        ^ Stack memory is managed automatically.

        ^ Heap memory is managed manually by the programmer.


*/

////////////////////////////////////////////////////

//! Stack Allocation :
/*
    * Stack allocation stores variables in the Stack memory.

    $ Memory is allocated automatically when entering
      a scope (function or block).

    $ Memory is released automatically when leaving
      that scope.

    # Example :

        void func()
        {
            int number = 10;

            Student student;
        }

    ^ Both `number` and `student` are allocated
      on the Stack.

    ! No `new` or `delete` is required.

*/

////////////////////////////////////////////////////

//! Heap Allocation :
/*
    * Heap allocation stores variables in the Heap memory.

    $ Memory is allocated dynamically using `new`.

    $ Memory remains allocated until it is explicitly
      released using `delete`.

    # Example :

        Student* student = new Student();

        delete student;

    ^ The object exists until `delete` is called.
*/

////////////////////////////////////////////////////

//! Lifetime Comparison :
/*
    * Stack :

        ^ Created automatically.

        ^ Destroyed automatically when leaving scope.

    * Heap :

        ^ Created using `new`.

        ^ Destroyed only after calling `delete`.

*/

////////////////////////////////////////////////////

//! Memory Management :
/*
    * Stack :

        ^ Automatic memory management.

    * Heap :

        ^ Manual memory management.

    ! Forgetting to free Heap memory
      results in memory leaks.

*/

////////////////////////////////////////////////////

//! Performance :
/*
    * Stack Allocation :

        ^ Faster.

        ^ Allocation and deallocation are automatic.

    * Heap Allocation :

        ^ Slower.

        ^ Requires searching for available memory
          and manual deallocation.
*/

////////////////////////////////////////////////////

//! Size Limitation :
/*
    * Stack :

        ! Limited size.

        ^ Large allocations may cause
          a Stack Overflow.

    * Heap :

        ^ Much larger than the Stack.

        ^ Suitable for large data structures.

*/

////////////////////////////////////////////////////

//! Example Comparison :
/*
    # Stack :

        Student student;

    ^ Object stored on the Stack.

    ^ Destructor is called automatically
      when leaving scope.

    -----------------------------------

    # Heap :

        Student* student = new Student();

        delete student;

    ^ Object stored on the Heap.

    ^ Destructor is called when `delete`
      is executed.

*/

////////////////////////////////////////////////////

//! Constructors and Destructors :
/*
    * Stack Object :

        Student student;

        ^ Constructor:
            Called automatically.

        ^ Destructor:
            Called automatically.

    -----------------------------------

    * Heap Object :

        Student* student = new Student();

        ^ Constructor:
            Called by `new`.

        ^ Destructor:
            Called by `delete`.

*/

////////////////////////////////////////////////////

//! When Should We Use Heap ?
/*
    * When object lifetime must extend
      beyond the current scope.

    * When the size is determined at runtime.

    * When allocating large objects or arrays.

    * When sharing objects between multiple functions.
*/

////////////////////////////////////////////////////

//! Stack vs Heap :
/*
    | Feature             | Stack                 | Heap                  |
    |---------------------|-----------------------|------------------------|
    | Allocation          | Automatic             | Manual (`new`)         |
    | Deallocation        | Automatic             | Manual (`delete`)      |
    | Lifetime            | Current Scope         | Until `delete`         |
    | Speed               | Faster                | Slower                 |
    | Memory Size         | Smaller               | Larger                 |
    | Memory Leaks        | Impossible            | Possible               |
    | Constructor         | Automatic             | By `new`               |
    | Destructor          | Automatic             | By `delete`            |
    ?  Lifetime           | controlled by Scope	  | Lifetime controlled by Programmer
    ? Automatic           | Storage Duration	  | Dynamic Storage Duration
    ? Automatic           |  Destruction	      | Manual Destruction

*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Local variables are usually stored on the Stack.

    ! Dynamically allocated objects are stored on the Heap.

    ! Stack memory is managed automatically.

    ! Heap memory requires manual management.

    ! Memory leaks occur only with Heap allocation.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Stack allocation is automatic.
    ~ Heap allocation is dynamic.
    ~ Stack memory is released automatically.
    ~ Heap memory must be released using `delete`.
    ~ Stack is faster but has limited size.
    ~ Heap is larger but slower.
    ~ Stack objects are destroyed when leaving scope.
    ~ Heap objects remain alive until explicitly deleted.
    ~ Forgetting `delete` causes memory leaks.
*/


////////////////////////////////////////////////////////

//! Heap memory :
/*
// here you should to creat object on the heap and return it
// because the object is created on the heap, it will not 
// be destroyed when the function ends, so you can use it outside of the function
// it is oppsite on the stack, when the function ends, the object will be destroyed 
// and you can't use it outside of the function
*/


//! stack memory :
/*
//? with the heap memory we will create a zombie and call announce function
//? bu using new keyword we will create a zombie on the heap memory
// A zombie created on the heap must be deleted later by whoever owns it.
//~ on the stack memory because after the function ends the zombie will be destroyed
//~ we don't have to delete the zombie because it will be destroyed automatically when the function ends
//~ dont use new keyword to create a zombie on the heap memory because we will have to delete it after the function ends


// here w will creat zombie and call other function
// on the stack memory because after the function ends the 
// object will be destroyed

*/

