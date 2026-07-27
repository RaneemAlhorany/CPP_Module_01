
//! Member Function vs Non-member Function :
/*
    * A member function is a function that belongs
    * to a class.
    * A member function always has an implicit this pointer 
    * that refers to the object that called it.

    $ It is declared inside the class definition.

    $ A member function has direct access to the class's:

        private members
        protected members
        public members

    -----------------------------------

    * A non-member function is a function that
    * does not belong to any class.

    $ It is defined outside the class and is not
    $ associated with a specific object.

    ! A non-member function cannot directly access
      private or protected members.

    A non-member function has no implicit access to any object.
*/

////////////////////////////////////////////////////

//! Member Function :
/*
    * Member functions operate on objects of a class.

    # Example :

        class Student
        {
        private:
            std::string name;

        public:
            void displayInfo()
            {
                std::cout << name;
            }
        };

    ^ `displayInfo()` is a member function.

    $ It can directly access `name`
      because it belongs to the class.


*/

////////////////////////////////////////////////////

//! Non-member Function :
/*
    * A non-member function exists independently
      from the class.

    # Example :

        void printMessage()
        {
            std::cout << "Hello";
        }

    ^ `printMessage()` is a non-member function.

    ! It cannot directly access the private members
      of any class.


*/

////////////////////////////////////////////////////

//! Implementing Member Functions :
/*
    // A member function can be implemented either inside or outside the class.
    // If it is implemented outside the class, it must be qualified using
    // ClassName::FunctionName().
    //
    // Whether implemented inside or outside the class,
    // it is still a member function and can access
    // private, protected, and public members.
    //
    // A function that is not qualified with ClassName::
    // is a non-member function and cannot directly access
    // the private members of the class.

    # Implemented Inside the Class :

        class Student
        {
        public:
            void display()
            {
            }
        };

    -----------------------------------

    # Implemented Outside the Class :

        class Student
        {
        public:
            void display();
        };

        void Student::display()
        {
        }

    ^ Both are member functions.


*/

////////////////////////////////////////////////////

//! Comparison :
/*
    | Feature                     | Member Function | Non-member Function |
    |-----------------------------|:---------------:|:-------------------:|
    | Belongs to a class          |        ✔        |          ✘          |

    | Access private members      |        ✔        |          ✘          |

    | Access protected members    |        ✔        |          ✘          |

    | Access public members       |        ✔        |          ✔          |

    | Called using an object      |        ✔        |          ✘          |

    | Uses `ClassName::` When     |        ✔        |          ✘          | 
        implementing   outside 
        the class definition

*/

////////////////////////////////////////////////////

//! Calling a Member Function :
/*
    * A member function is usually called
      using an object.

    # Example :

        Student student;

        student.display();

    -----------------------------------

    * If the object is a pointer,
      use the arrow operator (`->`).

    # Example :

        Student* student = new Student();

        student->display();
        or
        (*student).display();


*/

////////////////////////////////////////////////////

//! How to Call a Member Function from a Non-member Function ?
/*
    * A non-member function cannot call a member function
      directly because member functions belong to objects.

    ! It must first have an object (or a pointer/reference)
      of that class.

    # Using an Object :

        class Student
        {
        public:
            void display()
            {
                std::cout << "Hello";
            }
        };

        void print(Student& student)
        {
            student.display();
        }

    ^ The non-member function calls the member
      function through the object.

*/

////////////////////////////////////////////////////

//! Calling Through a Pointer :
/*
    # Example :

        void print(Student* student)
        {
            student->display();
        }

    ^ The arrow operator (`->`) is used because
      `student` is a pointer.

*/

////////////////////////////////////////////////////

//! Why Can't a Non-member Function Access Private Members ?
/*
    ? Why is this invalid?

        void print(Student& student)
        {
            std::cout << student.name;
        }

    ! Compilation Error.

    ^ Because `name` is private.

    $ The correct approach is to call a public
      member function such as:

        student.getName();


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Member functions belong to a class.

    ! Non-member functions belong to no class.

    ! Member functions can access all members
      of their own class.

    ! Non-member functions can only access
      public members directly.

    ! A non-member function needs an object,
      pointer, or reference to call a member function.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Member functions belong to a class.
    ~ Non-member functions do not belong to a class.
    ~ Member functions can access private, protected,
      and public members.
    ~ Non-member functions can directly access
      only public members.
    ~ Member functions can be implemented inside
      or outside the class.
    ~ Functions implemented outside the class
      must use `ClassName::FunctionName()`.
    ~ A non-member function calls a member function
      using an object, pointer, or reference.
*/

