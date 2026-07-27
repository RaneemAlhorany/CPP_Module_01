
//! Pointer vs Object :
/*
    * An object stores the actual data.

    * A pointer stores the memory address
    * of an object.

    ? In other words:

        Object  -> Stores the object itself.

        Pointer -> Stores where the object is located.


*/

////////////////////////////////////////////////////

//! Object :
/*
    * An object is an instance of a class.

    $ The object itself occupies memory and
      contains its own data members.

    # Example :

        Student student;

    ^ `student` is the actual object.

    ^ Data is stored directly inside it.


*/

////////////////////////////////////////////////////

//! Pointer :
/*
    * A pointer does not store the object.

    $ It stores the address of an object.

    # Example :

        Student student;

        Student* ptr = &student;

    ^ `ptr` points to `student`.


*/

////////////////////////////////////////////////////

//! Creating an Object :
/*
    # Stack Object :

        Student student;

    ^ Constructor is called automatically.

    ^ Destructor is called automatically
      when leaving scope.


*/

////////////////////////////////////////////////////

//! Creating an Object Pointer :
/*
    # Stack Object Pointer :

        Student student;

        Student* ptr = &student;

    ^ `ptr` stores the address of `student`.

    ! The pointer does not own the object.

*/

////////////////////////////////////////////////////

//! Dynamic Object :
/*
    * Objects can also be created dynamically.

    # Example :

        Student* ptr = new Student();

    ^ The object is stored on the Heap.

    ^ `ptr` stores its address.

    ! Memory must be released using:

        delete ptr;


*/

////////////////////////////////////////////////////

//! Accessing Members :
/*
    * Object :

        student.display();

        ^ Uses the dot operator (`.`).

    -----------------------------------

    * Pointer :

        ptr->display();

        ^ Uses the arrow operator (`->`).

    $ Equivalent expression:

        (*ptr).display();


*/

////////////////////////////////////////////////////

//! Memory Layout :
/*
    # Object :

        Student student;

        Memory

        +----------------------+
        | name | age | ...     |
        +----------------------+

    -----------------------------------

    # Pointer :

        Student* ptr = &student;

        ptr
        +-----------+
        | Address   | -----------+
        +-----------+            |
                                 ▼
                        +----------------------+
                        | name | age | ...     |
                        +----------------------+


*/

////////////////////////////////////////////////////

//! Lifetime :
/*
    * Stack Object :

        Student student;

    ^ Automatically destroyed when
      leaving its scope.

    -----------------------------------

    * Pointer :

        Student* ptr = &student;

    ^ The pointer is destroyed when
      leaving scope.

    ! The object it points to may still exist
      (depending on where it was created).


*/

////////////////////////////////////////////////////

//! Comparison :
/*
    | Feature              | Object               | Pointer                  |
    |----------------------|----------------------|--------------------------|
    | Stores               | Actual data          | Memory address           |
    | Access Operator      | `.`                  | `->`                     |
    | Stack Creation       | `Student s;`         | `Student* p = &s;`       |
    | Heap Creation        | N/A                  | `Student* p = new ...`   |
    | Can Be nullptr       | ✘                    | ✔                        |
    | Needs Dereferencing  | ✘                    | ✔ (`*` or `->`)          |


*/

////////////////////////////////////////////////////

//! Common Mistakes :
/*
    ! Using `.` with a pointer.

    # Invalid :

        ptr.display();

    ^ Correct :

        ptr->display();

    -----------------------------------

    ! Forgetting to delete dynamically
      allocated objects.

    # Example :

        Student* ptr = new Student();

        delete ptr;


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Objects store actual data.

    ! Pointers store memory addresses.

    ! Objects use the `.` operator.

    ! Pointers use the `->` operator.

    ! Objects can exist without pointers.

    ! Pointers can point to stack or heap objects.

    ! Heap objects created with `new`
      must be released using `delete`.


*/

////////////////////////////////////////////////////

//! Summary : 
/*
    ~ An object stores the actual data.
    ~ A pointer stores the address of an object.
    ~ Objects use the `.` operator.
    ~ Pointers use the `->` operator.
    ~ `(*ptr).member` is equivalent to `ptr->member`.
    ~ Objects can be created on the Stack.
    ~ Objects can be created on the Heap using `new`.
    ~ Heap objects should be released using `delete`.
*/








