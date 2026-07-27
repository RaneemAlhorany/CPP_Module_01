//! Pointer to Member Function :

/*
    * A pointer that stores the address of a class member function.

    $ It allows selecting and calling a member function at runtime.

    ! A member function pointer requires an object
      (or `this`) to invoke the function.
*/

////////////////////////////////////////////////////
//! Syntax :

// for a member function with a return type and parameters:
decltype(auto) (ClassName::*pointerName)(parameterTypes) = 
&ClassName::memberFunction;

// for a member function with no parameters:
decltype(auto) (ClassName::*pointerName)() = 
&ClassName::memberFunction;

//for array of member function pointers:
decltype(auto) (ClassName::*pointerArray[size])(parameterTypes) = 
{
    &ClassName::memberFunction1,
    &ClassName::memberFunction2,
    // ...
};


//! implementation :
(this->*pointerName)(arguments); // for calling a member function pointer
//or
(object.*pointerName)(arguments); // for calling a member function pointer

// array 
(this->*pointerArray[index])(arguments); // for calling a member function pointer from an array

///////////////////////////////////////////////////


//! Example :

/*
    void (Harl::*functions[4])(void) =
    {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };

    (this->*functions[index])();
*/

////////////////////////////////////////////////////

//! Important Notes :

/*
    ! Regular function pointers and member function
      pointers are different types.

    ! Use `&ClassName::function` to store
      the member function.

    ! Use `(object.*pointer)()` or
      `(this->*pointer)()` to call it.
*/

////////////////////////////////////////////////////

//! Summary :

/*
    ~ Stores the address of a member function.
    ~ Allows dynamic function selection.
    ~ Must be called through an object.
*/