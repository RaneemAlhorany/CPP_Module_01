
//! Dynamic Array Allocation :
/*
    * Dynamic Array Allocation is the process of creating
    * an array during program execution (runtime).

    $ The array is allocated on the Heap using `new[]`.

    ! Unlike normal arrays, the size of a dynamic array
      can be determined at runtime.

*/

////////////////////////////////////////////////////

//! Why Do We Use Dynamic Arrays ?
/*
    * When the array size is not known
      at compile time.

    * To allocate large arrays on the Heap.

    * To create arrays whose lifetime extends
      beyond the current scope.


*/

////////////////////////////////////////////////////

//! Syntax :
/*
    # Allocate an Array :

        dataType* pointer = new dataType[size];

    # Example :

        int* numbers = new int[5];

    ^ An array of 5 integers is allocated
      on the Heap.


*/

////////////////////////////////////////////////////

//! Accessing Elements :
/*
    * Elements are accessed using
      the index operator (`[]`).

    # Example :

        numbers[0] = 10;

        numbers[1] = 20;

        std::cout << numbers[0];

    ^ Dynamic arrays behave just like
      normal arrays.


*/

////////////////////////////////////////////////////

//! Releasing Memory :
/*
    * Arrays allocated using `new[]`
      must be released using `delete[]`.

    # Example :

        int* numbers = new int[5];

        delete[] numbers;

    ! Do NOT use:

        delete numbers;

    ^ This results in undefined behavior.


*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <iostream>

    int main()
    {
        int size = 3;

        int* numbers = new int[size];

        numbers[0] = 10;
        numbers[1] = 20;
        numbers[2] = 30;

        for (int i = 0; i < size; i++)
        {
            std::cout << numbers[i] << std::endl;
        }

        delete[] numbers;

        return 0;
    }


*/

////////////////////////////////////////////////////

//! Dynamic Array of Objects :
/*
    * Arrays of objects can also be allocated
      dynamically.

    # Example :

        Student* students = new Student[3];

    ^ The default constructor is called
      for each object.

    ! Memory must be released using:

        delete[] students;


*/

////////////////////////////////////////////////////

//! Constructor and Destructor Calls :
/*
    # Example :

        Student* students = new Student[3];

    ^ Constructor Calls :

        Student()
        Student()
        Student()

    -----------------------------------

        delete[] students;

    ^ Destructor Calls :

        ~Student()
        ~Student()
        ~Student()

    ! Destructors are called in reverse order.


*/

////////////////////////////////////////////////////

//! Dynamic Array vs Normal Array :
/*
    | Feature              | Normal Array         | Dynamic Array           |
    |----------------------|----------------------|-------------------------|
    | Memory               | Stack                | Heap                    |
    | Size                 | Compile Time         | Runtime                 |
    | Allocation           | Automatic            | `new[]`                 |
    | Deallocation         | Automatic            | `delete[]`              |


*/

////////////////////////////////////////////////////

//! Common Mistakes :
/*
    ! Forgetting to release memory.

    # Example :

        int* arr = new int[10];

        // Missing delete[]

    ^ Causes a memory leak.

    -----------------------------------

    ! Using `delete` instead of `delete[]`.

    # Invalid :

        delete arr;

    ^ Correct :

        delete[] arr;


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Dynamic arrays are allocated on the Heap.

    ! Use `new[]` to allocate arrays.

    ! Use `delete[]` to release arrays.

    ! Arrays of objects require
      a default constructor.

    ! Destructors are automatically called
      for every object when using `delete[]`.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Dynamic arrays are allocated at runtime.
    ~ They are stored on the Heap.
    ~ `new[]` allocates a dynamic array.
    ~ `delete[]` releases a dynamic array.
    ~ Elements are accessed using `[]`.
    ~ Arrays of objects call the default constructor
      for each element.
    ~ Forgetting `delete[]` causes memory leaks.
    ~ Destructors execute in reverse order.
*/


