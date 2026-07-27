
//! Default Constructor (with array vs without array) :
/*
    ? A default constructor is a constructor that can be invoked with no arguments.

    * A default constructor is a constructor that
    * can be called without passing any arguments.

    $ It initializes an object with default values.

    ! If no constructor is written, the compiler
      automatically generates a default constructor
      (only if no other constructors exist).


*/

////////////////////////////////////////////////////

//! Default Constructor Syntax :
/*
    # Example :

        class Student
        {
        public:
            Student()
            {
            }
        };

    ^ `Student()` is a default constructor.


*/

////////////////////////////////////////////////////

//! Creating a Single Object :
/*
    * When creating one object,
      the default constructor is called once.

    # Example :

        Student student;

    ^ Equivalent to:

        Student student();

    ! No.

    ^ `Student student();` is interpreted as
      a function declaration (Most Vexing Parse).

    ^ The correct syntax is:

        Student student;

    ------------------------------------
    Many beginners think:

        Student student();

        creates an object.

        This is WRONG.

        It declares a function.

        The correct syntax is:

        Student student;


*/

////////////////////////////////////////////////////

//! Creating an Array of Objects :
/*
    * When an array of objects is created,
      the default constructor is called
      for every element.

    # Example :

        Student students[3];

    ^ Constructor Calls :

        Student()
        Student()
        Student()

    ^ Three objects are created.


*/

////////////////////////////////////////////////////

//! Example :
/*
    class Student
    {
    public:
        Student()
        {
            std::cout << "Constructor Called\n";
        }
    };

    int main()
    {
        Student students[3];
    }

    ^ Output :

        Constructor Called
        Constructor Called
        Constructor Called


*/

////////////////////////////////////////////////////

//! Why Is a Default Constructor Required for Arrays ?
/*
    ? Why does this work?

        Student students[3];

    ^ Because the compiler must construct
      every object in the array.

    ! It has no arguments to pass,
      so it calls the default constructor
      for each element.


*/

////////////////////////////////////////////////////

//! Parameterized Constructor Only :
/*
    # Example :

        class Student
        {
        public:
            Student(int age)
            {
            }
        };

        Student students[3];

    ! Compilation Error.

    ? Why?

        ^ The compiler tries to call:

            Student()

        ^ But only:

            Student(int)

        exists.


*/

////////////////////////////////////////////////////

//! Solution :
/*
    * Provide a default constructor.

    # Example :

        class Student
        {
        public:
            Student()
            {
            }

            Student(int age)
            {
            }
        };

        Student students[3];

    ^ Now the array can be created successfully.


*/

////////////////////////////////////////////////////

//! Constructor Calls Comparison :
/*
    # Single Object :

        Student student;

    ^ Calls the constructor once.

    -----------------------------------

    # Array of Objects :

        Student students[5];

    ^ Calls the constructor five times.


*/

////////////////////////////////////////////////////

//! Destruction Order :
/*
    * Constructors execute from the
      first element to the last.

    * Destructors execute in reverse order.

    # Example :

        Student students[3];

    ^ Constructor Order :

        students[0]
        students[1]
        students[2]

    ^ Destructor Order :

        students[2]
        students[1]
        students[0]


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Arrays of objects require
      a default constructor.

    ! Each array element is an independent object.

    ! The default constructor is called
      once for every element.

    ! Constructors run in forward order.

    ! Destructors run in reverse order.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ A default constructor takes no arguments.
    ~ It is called automatically when creating objects.
    ~ A single object calls the constructor once.
    ~ An array of objects calls the constructor
      once for each element.
    ~ Arrays require a default constructor.
    ~ Constructors execute from first to last.
    ~ Destructors execute from last to first.
*/



