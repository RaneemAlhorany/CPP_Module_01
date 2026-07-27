//! Pointer Data Member :
/*
    * A Pointer Data Member is a class member
      declared as a pointer (`*`).

    $ It stores the address of another object.

    ! Unlike a reference, it can point to
      nothing (`nullptr` / `NULL`).

*/

////////////////////////////////////////////////////

//! Example :
/*
    class Student
    {
    private:
        Teacher* teacher;

    public:
        Student()
            : teacher(nullptr)
        {
        }
    };

*/

////////////////////////////////////////////////////

//! Behavior :
/*
    Teacher teacher;

    Student student;

    student.setTeacher(&teacher);

    ^ The pointer now points to `teacher`.

    ^ It can later point to another object
      or become `nullptr`.

*/

////////////////////////////////////////////////////

//! Pointer vs Reference :
/*
    ! Pointer

        ^ Can be nullptr.

        ^ Can change its target.

    -----------------------------------

    ! Reference

        ^ Cannot be nullptr.

        ^ Cannot change its target.

*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Pointer data members store addresses.

    ! They may be nullptr.

    ! They can point to different objects.

    ! Check for nullptr before using `->`.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Pointer data members store addresses.
    ~ They can be nullptr.
    ~ They can change which object they point to.
    ~ Reference data members cannot be nullptr
      or change their target.
*/



