
//! new[] :
/*
    * `new[]` dynamically allocates
      an array on the Heap.

    ! Arrays allocated with `new[]`
      must be released using `delete[]`.

*/

////////////////////////////////////////////////////

//! Syntax :
/*
    # Basic Types :

        int* numbers = new int[5];

    -----------------------------------

    # Objects :

        Student* students = new Student[3];

*/

////////////////////////////////////////////////////

//! new vs new[] :
/*
    | new                        | new[]                     |
    |----------------------------|---------------------------|
    | Allocates one object       | Allocates an array        |
    | Uses `delete`              | Uses `delete[]`           |

*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! `new[]` returns a pointer
      to the first element.

    ! The array size is determined
      at runtime.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ `new[]` allocates arrays on the Heap.
    ~ It returns a pointer to the first element.
    ~ `new[]` must be matched with `delete[]`.
    ~ Use `new` for one object and `new[]` for arrays.
*/




