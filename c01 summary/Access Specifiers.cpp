//! Access Specifiers :
/*

    ? Access specifiers determine from where class members can be accessed.
    ?  (data members and member functions) of a class.

    $ They control the visibility and accessibility of
    $ class members.
    $ C++ provides three access specifiers:
        public
        private
        protected
        default access specifier is private for class members.
*/

////////////////////////////////////////////////////

//! public :
/*
    * Members declared as `public` can be accessed
    * from anywhere in the program.

    $ Public members are accessible both inside
    $ and outside the class.

    # Example :

        class Student
        {
        public:
            void displayInfo()
            {
            }
        };

        int main()
        {
            Student s1;

            s1.displayInfo();
        }

    ^ `displayInfo()` can be called because
      it is declared as public.

*/

////////////////////////////////////////////////////

//! private :
/*
    * Members declared as `private` can only be
    * accessed inside the same class.

    ! They cannot be accessed directly from outside
      the class.

    $ Private members are commonly used to protect
    $ an object's internal data.

    # Example :

        class Student
        {
        private:
            std::string name;
        };

        int main()
        {
            Student s1;

            // s1.name = "Ali";   // Error
        }

    ^ The variable `name` is private,
      so it cannot be accessed directly.

*/

////////////////////////////////////////////////////

//! protected :
/*
    * Members declared as `protected` can be accessed:

        # Inside the same class.

        # Inside derived (child) classes.

    ! They cannot be accessed directly
      from outside the class.

    $ `protected` is mainly used with inheritance.

    # Example :

        class Animal
        {
        protected:
            int age;
        };

        class Dog : public Animal
        {
        public:
            void setAge(int value)
            {
                age = value;
            }
        };

        int main()
        {
            Dog d1;

            d1.setAge(5);
        }
*/

////////////////////////////////////////////////////

//! default access specifier :
/*
    * For `class`:

        ! Default access is `private`.

    # Example :

        class Student
        {
            int age;
        };

    ^ `age` is private.

    * For `struct`:

        ! Default access is `public`.

    # Example :

        struct Student
        {
            int age;
        };

    ^ `age` is public.
    * Default access specifier is private for class members.
*/

////////////////////////////////////////////////////

//! Comparison :
/*
    | Access From                | public | protected | private | default |
    |----------------------------|:------:|:---------:|:-------:| :------:|
    | Same Class                 |   ✔    |     ✔     |    ✔    |   ✔    |
    | Outside Class              |   ✔    |     ✘     |    ✘    |    ✘    |
    | Derived Class (Inheritance)|   ✔    |     ✔     |    ✘    |   ✘    |
   
*/

////////////////////////////////////////////////////

//! Why Use Access Specifiers ?
/*
    * Protect object data.

    * Prevent unauthorized access.

    * Support encapsulation.

    * Control how users interact with objects.

    $ Instead of exposing variables directly,
      public member functions (getters/setters)
      can provide controlled access.

*/

////////////////////////////////////////////////////

//! Default Access Specifier :
/*
    * For `class`:

        ! Default access is `private`.

    # Example :

        class Student
        {
            int age;
        };

    ^ `age` is private.

    * For `struct`:

        ! Default access is `public`.

    # Example :

        struct Student
        {
            int age;
        };

    ^ `age` is public.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! public members are accessible everywhere.

    ! private members are accessible only inside 
    ! the class.

    ! protected members are accessible inside the
    !  class and derived classes.

    ! Access specifiers help implement encapsulation.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Access specifiers control member accessibility.
    ~ C++ provides:
        public
        private
        protected
        default access specifier is private for class members.
    ~ public allows access from anywhere.
    ~ private allows access only inside the class.
    ~ protected allows access inside the class and derived classes.
    ~ `class` members are private by default.
    ~ `struct` members are public by default.
    ~ Access specifiers improve security and encapsulation.
*/



