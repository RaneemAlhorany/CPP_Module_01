
//! Constructors and Destructors for Arrays :
/*
    * When an array of objects is created,
    * every element in the array is constructed.

    $ The constructor is called once for
    $ each object in the array.

    ! When the array is destroyed,
      the destructor is called once for
      each object.

*/

////////////////////////////////////////////////////

//! Constructor Order :
/*
    * Constructors execute from the
      first element to the last element.

    # Example :

        Student students[3];

    ^ Constructor Call Order :

        students[0]
        students[1]
        students[2]


*/

////////////////////////////////////////////////////

//! Destructor Order :
/*
    * Destructors execute in the reverse order
      of constructors.

    # Example :

        Student students[3];

    ^ Destructor Call Order :

        students[2]
        students[1]
        students[0]


*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <iostream>

    class Student
    {
    public:
        Student()
        {
            std::cout << "Constructor\n";
        }

        ~Student()
        {
            std::cout << "Destructor\n";
        }
    };

    int main()
    {
        Student students[3];

        return 0;
    }


*/

////////////////////////////////////////////////////

//! Output :
/*
    Constructor
    Constructor
    Constructor

    Destructor
    Destructor
    Destructor

    ^ Constructors execute first.

    ^ Destructors execute in reverse order
      when the array goes out of scope.


*/

////////////////////////////////////////////////////

//! Dynamic Arrays :
/*
    * Arrays created with `new[]`
      follow the same constructor
      and destructor order.

    ! Constructors:
        first -> last

    ! Destructors:
        last -> first


*/

////////////////////////////////////////////////////

//! Deleting Dynamic Arrays :
/*
    * Arrays allocated with `new[]`
      must be released using `delete[]`.

    # Example :

        Student* students = new Student[3];

        delete[] students;

    ^ Destructor Order :

        students[2]
        students[1]
        students[0]

    ! Never use:

        delete students;


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Every object in the array has its own constructor
      and destructor.

    ! Constructors execute from the first element
      to the last.

    ! Destructors execute from the last element
      to the first.

    ! The same order applies to arrays created
      with `new[]`.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Every object in an array is constructed separately.
    ~ Constructors execute from the first element to the last.
    ~ Destructors execute in reverse order.
    ~ Arrays require a default constructor.
    ~ Stack arrays are destroyed automatically.
    ~ Heap arrays require `delete[]`.
    ~ `new[]` constructs every object.
    ~ `delete[]` destroys every object in reverse order.
*/



