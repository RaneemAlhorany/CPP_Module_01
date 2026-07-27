
//! Initializing Objects After Construction :
/*
    * An object's state can be modified
        after it has been constructed.

    * Values can be assigned to an object
        after construction.

    $ This is done by assigning values using
      member functions (setters) or the assignment operator.

    ! Unlike constructors, this process happens
      after the object already exists.

*/

////////////////////////////////////////////////////

//! Constructor vs Modification After Construction :
/*
    * Construction

        ^ Creates the object.

        ^ Calls the constructor.

    -----------------------------------

    * Modification After Construction

        ^ Modifies an already existing object.

        ^ Does NOT call the constructor again.


*/

////////////////////////////////////////////////////

//! Using Setter Functions :
/*
    * The most common way to initialize an object
      after construction is through public member functions.

    # Example :

        class Student
        {
        private:
            std::string name;
            int age;

        public:
            void setInfo(const std::string& n, int a)
            {
                name = n;
                age = a;
            }
        };

        int main()
        {
            Student student;

            student.setInfo("Ali", 20);
        }

    ^ The object is created first,
      then its data members are initialized.


*/

////////////////////////////////////////////////////

//! Using the Assignment Operator :
/*
    * An object can also be assigned the value
      of another object.

    # Example :

        Student s1("Ali", 20);

        Student s2;

        s2 = s1; // Copy Assignment

    ^ `s2` copies the values stored in `s1`.

    ! The constructor is NOT called again.


*/

////////////////////////////////////////////////////

//! Constructor vs Setter :
/*
    # Constructor

        Student student("Ali", 20);

        ^ Object is initialized immediately
          when created.

    -----------------------------------

    # Setter

        Student student;

        student.setInfo("Ali", 20);

        ^ Object is created first,
          then initialized later.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Constructors execute only once
      when an object is created.

    ! Calling a setter does NOT call
      the constructor again.

    ! Setter functions modify an existing object.

    ! Arrays commonly use setters because
      objects are first default-constructed.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Objects can be initialized after construction.
    ~ Constructors create and initialize objects.
    ~ Setters initialize or modify existing objects.
    ~ Constructors are not called again after creation.
    ~ Objects can also be initialized by assignment.
    ~ Arrays of objects often use setters after
      default construction.
*/





