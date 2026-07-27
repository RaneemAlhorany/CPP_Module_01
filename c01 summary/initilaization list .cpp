
//! Initialization List :
/*
    * An Initialization List is a special syntax
    * used to initialize data members before
    * the constructor body executes.

    $ It appears after the constructor declaration
      and before the constructor body.

    ! Initialization is generally more efficient
      than assigning values inside the constructor body.


*/

////////////////////////////////////////////////////

//! Why Do We Use an Initialization List ?
/*
    * To initialize data members efficiently.

    * To initialize `const` data members.

    * To initialize reference (`&`) data members.

*/

////////////////////////////////////////////////////

//! Syntax :
/*
    # Syntax :

        ClassName(parameters)
            : member1(value1),
              member2(value2)
        {
        }


*/

////////////////////////////////////////////////////

//! Basic Example :
/*
    class Student
    {
    private:
        std::string name;
        int age;

    public:
        Student(const std::string& n, int a)
            : name(n), age(a)
        {
        }
    };

    ^ `name` and `age` are initialized
      before entering the constructor body.


*/

////////////////////////////////////////////////////

//! Initialization List vs Assignment :
/*
    # Using Initialization List :

        Student(const std::string& n)
            : name(n)
        {
        }

    ^ `name` is initialized directly.

    -----------------------------------

    # Using Assignment :

        Student(const std::string& n)
        {
            name = n;
        }

    ^ `name` is first default-constructed,
      then assigned a new value.

    ! Initialization is usually more efficient.


*/

////////////////////////////////////////////////////

//! Initializing const Members :
/*
    * `const` data members must be initialized
      using an initialization list.

    # Example :

        class Student
        {
        private:
            const int id;

        public:
            Student(int value)
                : id(value)
            {
            }
        };

    ! This cannot be done inside
      the constructor body.

*/

////////////////////////////////////////////////////

//! Initializing References :
/*
    * Reference data members must also be
      initialized using an initialization list.

    # Example :

        class Student
        {
        private:
            int& age;

        public:
            Student(int& a)
                : age(a)
            {
            }
        };

*/

////////////////////////////////////////////////////

//! Initialization Order :
/*
    ! Data members are initialized in the order
      they are declared inside the class,
      NOT the order written in the initialization list.

    # Example :

        class Student
        {
        private:
            int age;
            std::string name;

        public:
            Student()
                : name("Ali"), age(20)
            {
            }
        };

    ^ Initialization Order :

        age
        name


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Initialization lists execute before
      the constructor body.

    ! They are more efficient than assignment.

    ! Required for `const` members.

    ! Required for reference members.

    ! Required for member objects without
      a default constructor.


*/

////////////////////////////////////////////////////


//! Summary :
/*
    ~ Initialization lists initialize members
      before the constructor body executes.

    ~ They are more efficient than assignment.

    ~ They are required for `const` data members.

    ~ They are required for reference data members.

    ~ Members are initialized in declaration order,
      not initialization-list order.
*/






