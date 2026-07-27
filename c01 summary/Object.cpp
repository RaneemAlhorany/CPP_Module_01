
//! Object :
/*
    * An object is an instance of a class.

    $ A class is a blueprint, while an object is
    $ the actual entity created from that blueprint.

    ? Think of it this way:

        Class  -> Blueprint

        Object -> Real instance created from the blueprint


*/

////////////////////////////////////////////////////

//! Why Do We Need Objects ?
/*
    * Objects allow us to create real instances
      of a class.

    $ Each object has its own copy of the class's
      non-static data members.

    $ All objects share the same member function
      definitions.

*/

////////////////////////////////////////////////////

//! Creating an Object :
/*
    * An object is created by writing the class name
      followed by the object name.

    # Syntax :

        ClassName objectName;

    # Example :

        Student student1;

    ^ `Student` is the class.

    ^ `student1` is an object.


*/

////////////////////////////////////////////////////

//! Object Initialization :
/*
    * When an object is created, its constructor
      is automatically called.

    # Example :

        Student student1("Ali", 20);

    ^ The constructor initializes the object's
      data members.


*/

////////////////////////////////////////////////////

//! Accessing Members :
/*
    * Public members are accessed using
      the dot operator (`.`).

    # Example :

        student1.displayInfo();

    -----------------------------------

    * If the object is a pointer,
      use the arrow operator (`->`).

    # Example :

        Student* student2 = new Student();

        student2->displayInfo();


*/

////////////////////////////////////////////////////

//! Each Object Has Its Own Data :
/*
    * Every object has its own copy of
      non-static data members.

    # Example :

        Student s1("Ali", 20);

        Student s2("Sara", 22);

    ^ `s1` and `s2` each store their own
      values for `name` and `age`.

    ! Changing one object's data does not
      affect another object's data.


*/

////////////////////////////////////////////////////

//! Objects Share Member Functions :
/*
    * Although each object has its own data,
      all objects share the same member function
      definitions.

    # Example :

        Student s1;
        Student s2;

        s1.displayInfo();
        s2.displayInfo();

    ^ The same `displayInfo()` function is used
      by both objects.


*/

////////////////////////////////////////////////////

//! Object Lifetime :
/*
    * Stack Object :

        Student student;

    ^ Created automatically.

    ^ Destroyed automatically when it goes
      out of scope.

    -----------------------------------

    * Heap Object :

        Student* student = new Student();

    ^ Created using `new`.

    ^ Destroyed only after:

        delete student;


*/

////////////////////////////////////////////////////

//! Multiple Objects :
/*
    * A class can have any number of objects.

    # Example :

        Student s1;
        Student s2;
        Student s3;

    ^ All objects belong to the same class.

    ^ Each object stores its own data.


*/

////////////////////////////////////////////////////

//! Real-Life Example :
/*
    # Class :

        Car

    # Objects :

        BMW

        Mercedes

        Toyota

    ^ The class defines common properties
      and behaviors.

    ^ Each object represents a specific car.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! An object is an instance of a class.

    ! Objects are created using the class name.

    ! Constructors run when objects are created.

    ! Destructors run when objects are destroyed.

    ! Each object has its own non-static data.

    ! Member functions are shared among all objects.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ An object is an instance of a class.
    ~ A class is a blueprint for creating objects.
    ~ Objects are created using the class name.
    ~ Constructors initialize objects.
    ~ Destructors clean up objects.
    ~ Each object has its own non-static data members.
    ~ All objects share the same member function definitions.
    ~ Public members are accessed using `.` or `->`.
*/






