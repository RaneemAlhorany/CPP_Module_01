//! Reference Data Member :
/*
    * A Reference Data Member is a class member
      declared as a reference (`&`).

    $ It acts as an alias for another variable
      or object.

    ! It must be initialized using
      an Initialization List.

*/

////////////////////////////////////////////////////

//! Example :
/*
    class Student
    {
    private:
        int& age;

    public:
        Student(int& value)
            : age(value)
        {
        }
    };

*/

////////////////////////////////////////////////////

//! Behavior :
/*
    int number = 20;

    Student student(number);

    number = 50;

    ^ `student.age` is also 50,
      because it refers to the same variable.

*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Reference data members must be initialized
      in the Initialization List.

    ! They cannot be reseated to another variable.

    ! They do not create a copy.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ A reference data member is an alias
      for another variable or object.

    ~ It must be initialized using
      an Initialization List.

    ~ It always refers to the same variable.

    ~ Changes to the original variable
      are visible through the reference.
*/

