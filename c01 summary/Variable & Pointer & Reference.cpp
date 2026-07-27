//=============================================================
// Variable
//=============================================================

// A variable stores the actual value in memory.

std::string str = "HI THIS IS BRAIN";


// Memory
//
//  Address
// 0x1000
// +----------------------+
// | HI THIS IS BRAIN     |
// +----------------------+
//          ^
//         str



//=============================================================
// Address Operator (&)
//=============================================================

// '&' returns the memory address of a variable.

&str;

// Output:
//
// 0x1000



//=============================================================
// Pointer (*)
//=============================================================

// A pointer stores the address of another variable.

std::string* stringPTR = &str;


// Memory
//
// stringPTR
// +--------+
// | 0x1000 |
// +--------+
//      |
//      |
//      v
// +----------------------+
// | HI THIS IS BRAIN     |
// +----------------------+
//          ^
//         str



//=============================================================
// Dereference Operator (*)
//=============================================================

// '*' accesses the value stored at the address.

*stringPTR;

// Output:
//
// HI THIS IS BRAIN



//=============================================================
// Reference (&)
//=============================================================

// A reference is another name (alias)
// for an existing variable.
//
// It does NOT:
//   * create a new object.
//   * allocate new memory.
//   * store an address.

std::string& stringREF = str;


// Memory
//
//           str
//            |
//            v
// +----------------------+
// | HI THIS IS BRAIN     |
// +----------------------+
//            ^
//            |
//      stringREF



//=============================================================
// Difference
//=============================================================

// Variable
std::string str;

// Pointer
std::string* ptr = &str;

// Reference
std::string& ref = str;



//=============================================================
// Expressions
//=============================================================

/*

| Expression | Returns                         |
| ---------- | ------------------------------- |
| `str`      | The value                       |
| `&str`     | The address of `str`            |
| `ptr`      | The stored address              |
| `*ptr`     | The value pointed to by `ptr`   |
| `ref`      | The value (same as `str`)       |
| `&ref`     | The address of `str`            |

*/




//=============================================================
// Pointer vs Reference
//=============================================================

/*

| Pointer                              | Reference                              |
| ------------------------------------ | -------------------------------------- |
| Stores a memory address              | Alias of an existing variable          |
| Can be `nullptr`                     | Cannot be `nullptr`                    |
| Can point to another object          | Cannot refer to another object         |
| Must be dereferenced (`*`)           | Used like a normal variable            |
| Uses `->` to access members          | Uses `.` to access members             |
| May own dynamic memory               | Never owns memory                      |
| Can exist without pointing anywhere  | Must be initialized immediately        |

*/




//=============================================================
// Memory View
//=============================================================

/*

                +----------------------+
str ----------> | HI THIS IS BRAIN     |
                +----------------------+
                     ^
                     |
stringREF -----------+

stringPTR
     |
     +------------------------>
             stores address

*/




//=============================================================
// Operators
//=============================================================

/*

&variable
    -> Get the variable's address.

pointer
    -> The stored address.

*pointer
    -> Access the value stored at that address.

reference
    -> Another name for the original variable.

*/




//=============================================================
// Mental Model
//=============================================================

/*

Variable
    -> Stores the value.

Pointer
    -> Stores the address of a variable.

Reference
    -> Another name (alias) for the same variable.

*/




//=============================================================
// When to Use Each One ?
//=============================================================

/*

~ Use a Variable

    * When the object owns its own data.
    * When no sharing is needed.

-------------------------------------------------

~ Use a Reference

    * When the object MUST exist.
    * When you don't want to copy an object.
    * For function parameters.
    * For return values (when appropriate).
    * When `nullptr` should NOT be allowed.

-------------------------------------------------

~ Use a Pointer

    * When the object is optional.
    * When `nullptr` is meaningful.
    * When the target may change.
    * For dynamic allocation (`new` / `delete`).
    * For polymorphism (base class pointers).

*/




//=============================================================
// Golden Rule
//=============================================================

/*

Reference
    -> "I always have an object."

Pointer
    -> "I may have an object."

Variable
    -> "I AM the object."

*/