//! Reference Member vs Pointer Member :
/*
    * Both reference members (`&`) and pointer members (`*`)
      refer to another object.

    ! The difference is how they manage
      that relationship.

*/

////////////////////////////////////////////////////

//! Comparison :
/*
    | Reference (`&`)         | Pointer (`*`)            |
    |-------------------------|--------------------------|
    | Must refer to an object | May be `nullptr`         |
    | Cannot change target    | Can change target        |
    | Uses `.`                | Uses `->`                |
    | Initialization required | Initialization optional  |

*/

////////////////////////////////////////////////////

//! When to Use Each One :
/*
    # Reference Member

        ^ The object must always exist.

        ^ The relationship never changes.

    -----------------------------------

    # Pointer Member

        ^ The object is optional.

        ^ The relationship may change.

*/

////////////////////////////////////////////////////

//! Example :
/*
    // HumanA

    Weapon& weapon;

    ^ Must always have a Weapon.

    -----------------------------------

    // HumanB

    Weapon* weapon;

    ^ May start without a Weapon.

    ^ Can receive one later.

*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ Reference members always refer
      to a valid object.

    ~ Pointer members may be `nullptr`.

    ~ Reference members cannot change
      their target.

    ~ Pointer members can change
      their target.
*/




