
//! Array of Objects :
/*
    * An Array of Objects is an array whose elements
      are objects of the same class.

    $ Each element is a complete and independent object.

    $ Every object has its own non-static data members.

    $ All objects share the same member function definitions.


*/

////////////////////////////////////////////////////

//! Accessing Objects :
/*
    * Objects are accessed using the index operator (`[]`).

    # Example :

        Student students[3];

        students[0].display();
        students[1].display();

    ^ `students[0]` is an Object,
      not a pointer.

    ^ `students[0]` returns the first object itself.


*/

////////////////////////////////////////////////////

//! Processing Arrays :
/*
    * Arrays of objects are commonly processed
      using loops.

    # Example :

        for (int i = 0; i < 3; i++)
        {
            students[i].display();
        }


*/

////////////////////////////////////////////////////

//! Dynamic Array of Objects :
/*
    * Arrays of objects can also be allocated dynamically.

    # Example :

        Student* students = new Student[3];

    ^ `students` is a pointer to the first object.

    ^ `students[0]` is an Object.

    ^ `students[1]`, `students[2]`, ... are also objects.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Every array element is an independent object.

    ! Objects are accessed using `[]`.

    ! `students[0]` is an object.

    ! `students` is a pointer when created using `new[]`.

    ! Arrays of objects require a default constructor
    unless every element is explicitly initialized.
*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ An array of objects stores multiple objects.
    ~ Each element is an independent object.
    ~ Objects are accessed using `[]`.
    ~ Arrays of objects can be allocated on 
    the Stack or dynamically on the Heap.
    ~ A dynamic array variable stores the address
      of the first object.
*/