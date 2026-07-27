
//! delete[] :
/*
    * `delete[]` releases an array
      allocated with `new[]`.

    ! `new[]` must always be matched
      with `delete[]`.

*/

////////////////////////////////////////////////////

//! delete vs delete[] :
/*
    # Single Object

        Student* student = new Student();

        delete student;

    -----------------------------------

    # Array of Objects

        Student* students = new Student[3];

        delete[] students;

*/

////////////////////////////////////////////////////

//! Arrays of Objects :
/*
    * `delete[]` destroys every object
      in the array.

    ! Destructors execute from
      the last element to the first.

*/

////////////////////////////////////////////////////

//! Common Mistakes :
/*
    ! Using:

        delete arr;

    on memory allocated with:

        new[]

    results in Undefined Behavior.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ `delete[]` matches `new[]`.
    ~ `delete` matches `new`.
    ~ `delete[]` destroys every object in the array.
    ~ Using `delete` instead of `delete[]`
      results in Undefined Behavior.

    ~ `delete[]` destroys every object
      in the array before releasing
      the allocated memory.

    ! Destructors execute from
      the last element to the first.
*/


