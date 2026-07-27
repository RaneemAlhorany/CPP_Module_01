
//! Automatic Storage :
/*
    * Automatic Storage refers to variables that are
    * created automatically when a block or function begins
    * execution and destroyed automatically when it ends.

    $ These variables are also called
      automatic variables or local variables.

    ? Most local variables have automatic storage
    ? duration unless another storage specifier (such as static) is used.

    ! They are stored in the program's stack memory.

*/

////////////////////////////////////////////////////

//! Lifetime of Automatic Variables :
/*
    * Automatic variables exist only during the execution
    * of the block in which they are declared.

    # Example :

        void func()
        {
            int x = 10;
        }

    ^ `x` is created when `func()` starts.

    ^ `x` is destroyed automatically when `func()` ends.


*/

////////////////////////////////////////////////////

//! Scope :
/*
    * Automatic variables are only accessible
    * within the block where they are declared.

    # Example :

        void func()
        {
            int x = 10;

            std::cout << x;
        }

        int main()
        {
            // std::cout << x; // Error
        }

    ! `x` cannot be accessed outside `func()`.

*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <iostream>

    void display()
    {
        int number = 5;

        std::cout << number << std::endl;
    }

    int main()
    {
        display();

        return 0;
    }

    ^ `number` is created when `display()` is called.

    ^ It is destroyed immediately after `display()` returns.


*/

////////////////////////////////////////////////////

//! Automatic Storage vs Static Storage :
/*
    * Automatic Storage :

        ^ Created when execution enters a block.

        ^ Destroyed when execution leaves the block.

        ^ A new copy is created every time
          the function is called.

    * Static Storage :

        ^ Created only once.

        ^ Exists until the program terminates.

        ^ Keeps its value between function calls.

*/

////////////////////////////////////////////////////

//! Stack Memory :
/*
    * Automatic variables are usually stored
    * in the stack memory.

    $ The stack automatically allocates and releases
      memory as functions are called and return.

    ! No manual memory management is required.

*/

////////////////////////////////////////////////////

//! Example of Recreation :
/*
    void counter()
    {
        int count = 0;

        count++;

        std::cout << count << std::endl;
    }

    int main()
    {
        counter();
        counter();
        counter();
    }

    ^ Output :

        1
        1
        1

    ? Why?

        ^ Because `count` is recreated every time
          the function is called.


*/

////////////////////////////////////////////////////

//! Common Characteristics :
/*
    * Automatically allocated.

    * Automatically destroyed.

    * Limited to local scope.

    * Stored in stack memory.

    * No manual cleanup is required.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Automatic storage is the default storage duration
      for local variables.

    ! Variables exist only while their block executes.

    ! Their values are not preserved after the function ends.

    ! Memory is managed automatically by the system.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Automatic storage is the default for local variables.
    ~ Variables are created when entering a block.
    ~ Variables are destroyed when leaving the block.
    ~ They are usually stored in stack memory.
    ~ They exist only during block execution.
    ~ A new copy is created on every function call.
    ~ Their values are not preserved between calls.
    ~ No manual memory management is needed.
*/



