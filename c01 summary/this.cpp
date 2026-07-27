
//! this Pointer :
/*
    * The `this` pointer is an implicit pointer available
    * inside every non-static member function.

    $ It points to the current object that is calling
    $ the member function.

    ! Every object has its own `this` pointer when
      executing a member function.


*/

////////////////////////////////////////////////////

//! Why Do We Use this ?
/*
    * To access the current object's members.

    * To resolve naming conflicts between
      data members and function parameters.

    * To return the current object (`*this`)
      for method chaining.
    
    * To pass the current object to another function.

*/

////////////////////////////////////////////////////

//! Implicit Behavior :
/*
    * The compiler automatically provides
      the `this` pointer.

    ! You never pass it yourself.

    # Example :

        student.display();

    ^ Internally, it behaves like:

        Student::display(&student);


*/

////////////////////////////////////////////////////

//! Resolving Naming Conflicts :
/*
    * The most common use of `this`
      is distinguishing member variables
      from parameters with the same name.

    # Example :

        class Student
        {
        private:
            std::string name;

        public:
            Student(const std::string& name)
            {
                this->name = name;
            }
        };

    ^ Left side:

        this->name

    ^ Refers to the data member.

    -----------------------------------

    ^ Right side:

        name

    ^ Refers to the constructor parameter.


*/

////////////////////////////////////////////////////

//! Accessing Members :
/*
    * `this` is used with the arrow operator (`->`).

    # Example :

        this->age = 20;

        this->displayInfo();

    ^ Equivalent to accessing members
      of the current object.


*/

////////////////////////////////////////////////////

//! Returning *this :
/*
    * `this` is a pointer.

    $ `*this` is the current object.

    # Example :

        class Student
        {
        public:
            Student& setAge(int age)
            {
                this->age = age;

                return *this;
            }
        };

    ^ Returning `*this` allows
      method chaining.


*/

////////////////////////////////////////////////////

//! Method Chaining :
/*
    # Example :

        student
            .setName("Ali")
            .setAge(20);

    ^ Each member function returns
      the current object.


*/

////////////////////////////////////////////////////

//! Where Can this Be Used ?
/*
    * Constructors.

    * Destructors.

    * Member functions.

    ! `this` is NOT available inside
      static member functions.

    ? Why?

        ^ Because static member functions
          do not belong to a specific object.


*/

////////////////////////////////////////////////////

//! Type of this :
/*
    * Inside a non-const member function:

        ClassName* const this;

    -----------------------------------

    * Inside a const member function:

        const ClassName* const this;

    ^ A const member function cannot
      modify the object's data members
      (except `mutable` members).


*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <iostream>

    class Student
    {
    private:
        std::string name;

    public:
        Student(const std::string& name)
        {
            this->name = name;
        }

        void display()
        {
            std::cout << this->name;
        }
    };


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! `this` is an implicit pointer.

    ! It points to the current object.

    ! It is available only inside
      non-static member functions.

    ! It uses the arrow operator (`->`).

    ! `*this` refers to the current object.

    ! Commonly used to resolve naming conflicts.

    !    this -> Pointer

    !   *this -> Object


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ `this` is a pointer to the current object.
    ~ It is automatically provided by the compiler.
    ~ It is available in non-static member functions.
    ~ It is commonly used to distinguish member variables
      from function parameters.
    ~ `this->member` accesses the current object's members.
    ~ `*this` refers to the current object.
    ~ `this` cannot be used inside static member functions.
*/



