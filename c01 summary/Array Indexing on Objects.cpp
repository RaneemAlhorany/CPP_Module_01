
//! Array Indexing on Objects :
/*
    * Objects inside an array are accessed
      using the index operator (`[]`).

    $ `students[i]` returns an object,
      not a pointer.

    ! Array indexing starts at 0.

*/

////////////////////////////////////////////////////

//! Accessing Members :
/*
    * After indexing, use the dot operator (`.`).

    # Example :

        Student students[3];

        students[0].display();

    ! Do NOT use:

        students[0]->display();

*/

////////////////////////////////////////////////////

//! Array Bounds :
/*
    * Valid indices range from:

        0

    to

        size - 1

    ! Accessing an index outside the array
      results in Undefined Behavior.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Objects are accessed using `[]`.
    ~ `students[i]` returns an object.
    ~ Use `.` after indexing.
    ~ Array indices start at 0.
    ~ Accessing an invalid index causes Undefined Behavior.
*/



