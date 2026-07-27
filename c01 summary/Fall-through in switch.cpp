//! Fall-through in switch :

/*
    * Continuing from one `case` to the next
      without stopping.

    $ Happens when a `case` has no `break`.

    ! Execution continues until a `break`
      or the end of the switch statement.
*/

////////////////////////////////////////////////////

//! Example :

/*
    switch (value)
    {
        case 0:
            func1();
            // fall through

        case 1:
            func2();
            break;
    }
*/

////////////////////////////////////////////////////

//! Important Notes :

/*
    ! `break` stops the switch.

    ! Omitting `break` is intentional when
      multiple cases should execute in order.

    ! The comment `// fall through`
      documents that the behavior is intentional.
*/

////////////////////////////////////////////////////

//! Summary :

/*
    ~ No `break` means execution continues.
    ~ Used intentionally in some switch statements.
    ~ Stops only at `break` or switch end.
*/