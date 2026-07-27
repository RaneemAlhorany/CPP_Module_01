//! std::getline() :
/*
    * `std::getline()` is a function used to read
    * an entire line of text from an input stream.

    $ Unlike the extraction operator (`>>`),
      `std::getline()` reads everything until
      it reaches a newline character (`'\n'`).

    ! It is commonly used with keyboard input
      (`std::cin`) and file streams (`ifstream`).


//! Why Do We Use std::getline() ?
    * To read complete sentences.

    * To read text containing spaces.

    * To read entire lines from files.


//! Include Header :

    # Example :

        #include <string>

//! Syntax :

    # Basic Syntax :

        std::getline(inputStream, stringVariable);

    # Example :

        std::string line;

        std::getline(std::cin, line);

//! Reading from the Keyboard :

/*
    # Example :

        std::string name;

        std::getline(std::cin, name);

    Input :

        Alice Smith

    Output :

        Alice Smith

    ^ The entire line is stored.


//! Reading from a File :


    # Example :

        std::ifstream file("students.txt");

        std::string line;

        std::getline(file, line);

    ^ Reads one complete line
      from the file.



//! getline() vs >> :

    # Using `>>`

        std::cin >> name;

    Input :

        Alice Smith

    Stored :

        Alice

    ^ Stops reading at the first space.

    -----------------------------------

    # Using `getline()`

        std::getline(std::cin, name);

    Input :

        Alice Smith

    Stored :

        Alice Smith

    ^ Reads the entire line.


//! Reading Multiple Lines :

    # Example :

        std::string line;

        while (std::getline(file, line))
        {
            std::cout << line << std::endl;
        }

    ^ Reads the file line by line
      until the end of the file.


//! Mixing `>>` and `getline()` :

/*
    ! A common mistake is using `getline()`
      immediately after `>>`.

    # Example :

        int age;

        std::cin >> age;

        std::string name;

        std::getline(std::cin, name);

    ^ `getline()` reads the leftover
      newline character (`'\n'`).


//! Solution :

/*
    * Ignore the leftover newline
      before calling `getline()`.

    # Example :

        int age;

        std::cin >> age;

        std::cin.ignore();

        std::string name;

        std::getline(std::cin, name);


//! Example :

    #include <iostream>
    #include <string>

    int main()
    {
        std::string fullName;

        std::getline(std::cin, fullName);

        std::cout << fullName;

        return 0;
    }


//! Important Notes :

    ! `getline()` reads an entire line.

    ! It includes spaces.

    ! It stops reading when a newline (`'\n'`)
      is encountered.

    ! It works with `std::cin` and `ifstream`.

    ! Use `std::cin.ignore()` after `>>`
      when calling `getline()`.


//! Summary :
    ~ `std::getline()` reads an entire line of text.
    ~ It is declared in the `<string>` header.
    ~ It reads until a newline character (`'\n'`).
    ~ It preserves spaces in the input.
    ~ It works with keyboard and file input.
    ~ `>>` reads one word, while `getline()` reads one line.
    ~ Use `std::cin.ignore()` when mixing `>>` and `getline()`.
*/

////////////////////////////////////////////////////

//! String Searching (std::string::find()) :
/*
    * `std::string::find()` is a member function
    * used to search for a character or substring
    * inside a string.

    $ It returns the position (index) of the first
      occurrence if the search is successful.

    ! If the value is not found,
      it returns `std::string::npos`.

    //! Why Do We Use find() ?

        * To search for a word in a string.

        * To search for a character.

        * To determine whether a substring exists.


    //! Syntax :
        # Search for a substring :

            string.find(substring);

        -----------------------------------

        # Search from a specific position :

            string.find(substring, position);


    //! Searching for a Word :

        # Example :

            std::string text = "Hello World";

            std::size_t pos = text.find("World");

        ^ `pos` becomes:

            6


    //! Searching for a Character :
        # Example :

            std::string text = "Hello";

            std::size_t pos = text.find('e');

        ^ `pos` becomes:

            1


    //! Searching from a Position :

        # Example :

            std::string text = "one two one";

            std::size_t pos = text.find("one", 4);

        ^ Search starts at index 4.

        ^ Result:

            8

    //! Checking if a String Exists :
        * Compare the result with
        `std::string::npos`.

        # Example :

            if (text.find("World") != std::string::npos)
            {
                std::cout << "Found";
            }

        ^ The substring exists.

        % if nothing is found, the result will be `std::string::npos`.



//! When the Search Fails :

    # Example :

        std::string text = "Hello";

        std::size_t pos = text.find("ABC");

    ^ Result:

        std::string::npos

    ! `npos` means "not found".




//! Example :

    #include <iostream>
    #include <string>

    int main()
    {
        std::string text = "Hello World";

        if (text.find("World") != std::string::npos)
        {
            std::cout << "Found";
        }

        return 0;
    }



//! find() vs npos :
    | Result                    | Meaning                  |
    |---------------------------|--------------------------|
    | Index (0,1,2,...)         | Substring found          |
    | `std::string::npos`       | Substring not found      |





//! Common Mistakes :

    ! Forgetting to compare with
      `std::string::npos`.

    # Incorrect :

        if (text.find("Hello"))

    ^ This may produce incorrect results because
      `find()` returns `0` when the substring
      is found at the beginning of the string.

    -----------------------------------

    # Correct :

        if (text.find("Hello") != std::string::npos)




//! Important Notes :

    ! `find()` returns the index
      of the first occurrence.

    ! It returns `std::string::npos`
      if nothing is found.

    ! It can search for characters
      or substrings.

    ! Searching can begin from
      a specific position.



//! Summary :
    ~ `find()` searches inside a string.
    ~ It returns the index of the first match.
    ~ It returns `std::string::npos`
      if no match exists.
    ~ It can search for characters or substrings.
    ~ The search can begin from any position.
    ~ Always compare the result with
      `std::string::npos`.
*/

////////////////////////////////////////////////////

//! std::string::npos :
/*
    * `std::string::npos` is a special constant
      used to indicate that a search failed.

    $ It means:

        "Not Found"

    ! It is commonly used with
      `std::string::find()`.

//! Example :

    std::string text = "Hello World";

    if (text.find("World") != std::string::npos)
    {
        std::cout << "Found";
    }
    else
    {
        std::cout << "Not Found";
    }


//! Why Not Compare with -1 ?

/*
    ! `find()` returns `std::size_t`,
      which is an unsigned type.

    ! Therefore, compare with
      `std::string::npos`,
      not `-1`.

//! Important Notes :

    ! `std::string::npos` means
      "Not Found".

    ! It is returned by `find()`
      when no match exists.

    ! Always compare the result of
      `find()` with `std::string::npos`.



//! Summary :

    ~ `std::string::npos` represents
      "Not Found".

    ~ `find()` returns it when the search fails.

    ~ Always compare `find()` with
      `std::string::npos`.
*/

////////////////////////////////////////////////////

//! std::string::substr() :
/*
    * `std::string::substr()` is a member function
    * used to extract (copy) part of a string.

    $ It returns a new `std::string`
      without modifying the original one.

    ! If the starting position is out of range,
      it throws `std::out_of_range`.

//! Example :

    std::string text = "Hello World";

    text.substr(6);      // "World"
    text.substr(0, 5);   // "Hello"


//! Important Notes :

    ! substr(pos)
      → copies from `pos` to the end.

    ! substr(pos, len)
      → copies `len` characters.

    ! C++ has no dedicated slicing operator.

    ! String slicing is performed using
      `std::string::substr()`.

//! Summary :
    ~ Extracts part of a string.
    ~ Returns a new `std::string`.
    ~ Does not modify the original string.


*/

////////////////////////////////////////////////////

//! c_str() :
/*
    * `c_str()` is a member function of
      `std::string` that returns a pointer
      to a null-terminated C-style string.

    $ It allows a C++ string to be used
      with functions that expect a
      `const char*`.

    ! The returned string is read-only
      (`const char*`).

//! Why Do We Use c_str() ?

    * To pass a `std::string` to C functions.

    * To work with libraries that expect
      `const char*`.

    * To access the string as a
      null-terminated character array.

//! Syntax :

    # Syntax :

        string.c_str();


//! Return Type :

    # Return Type :

        const char*

    ^ It points to the internal character array
      of the string.

//! Basic Example :

    #include <iostream>
    #include <string>

    int main()
    {
        std::string name = "Alice";

        const char* text = name.c_str();

        std::cout << text;

        return 0;
    }

//! Passing to C Functions :

    * Many C library functions expect
      a `const char*`.

    # Example :

        std::string filename = "data.txt";

        fopen(filename.c_str(), "r");

    ^ `fopen()` cannot receive
      a `std::string` directly.

//! Example with printf() :

    #include <cstdio>

    std::string text = "Hello";

    printf("%s", text.c_str());



//! c_str() vs data() :

    | c_str()                  | data()                    |
    |---------------------------|---------------------------|
    | Returns `const char*`     | Returns character data    |
    | Null-terminated           | Null-terminated (C++11+)  |
    | Commonly used with C APIs | General character access  |




//! Common Mistakes :


    ! Trying to modify the returned string.

    # Invalid :

        char* ptr = text.c_str();

    ^ Compilation Error because
      `c_str()` returns `const char*`.

    -----------------------------------

    ! Using the returned pointer after
      the string has been destroyed
      or modified.

    # Example :

        const char* ptr;

        {
            std::string text = "Hello";

            ptr = text.c_str();

        } // text is destroyed here

    ! `ptr` is now a dangling pointer.

//! Important Notes :


    ! `c_str()` returns a `const char*`.

    ! The returned string is null-terminated.

    ! Do not modify the returned data.

    ! The pointer remains valid only while
      the original string exists and
      is not modified.


//! Summary :

    ~ `c_str()` converts a `std::string`
      to a C-style string.
    ~ It returns a `const char*`.
    ~ The returned string is null-terminated.
    ~ It is commonly used with C libraries.
    ~ Do not modify the returned pointer.
    ~ The pointer becomes invalid if the
      original string is destroyed or changed.
*/

////////////////////////////////////////////////////

//! std::cerr :
/*
    * `std::cerr` is the standard error output stream
      in C++.

    $ It is used to display error messages
      and diagnostic information.

    ! Unlike `std::cout`, `std::cerr`
      is unbuffered, meaning output is
      displayed immediately.

//! Why Do We Use std::cerr ?

    * To display error messages.

    * To report invalid input.

    * To print debugging information.

    * To separate normal output from errors.

//! Include Header :

    # Example :

        #include <iostream>

//! Syntax :

    # Example :

        std::cerr << "Error!" << std::endl;




//! Basic Example :

    #include <iostream>

    int main()
    {
        std::cerr << "File not found!" << std::endl;

        return 0;
    }


//! Example with File Streams :

    #include <fstream>
    #include <iostream>

    int main()
    {
        std::ifstream file("data.txt");

        if (!file)
        {
            std::cerr << "Failed to open file."
                      << std::endl;
        }
    }

//! std::cout vs std::cerr :

    | std::cout                 | std::cerr                |
    |---------------------------|--------------------------|
    | Normal output             | Error output             |
    | Buffered                  | Unbuffered               |
    | Displays program results  | Displays error messages  |

//! Buffering :
 
    * `std::cout`

        ^ Output may be stored temporarily
          before being displayed.

    -----------------------------------

    * `std::cerr`

        ^ Output is displayed immediately.

    ? Why?

        ^ Error messages should appear
          as soon as they occur.


//! Common Usage :

    # Invalid Input :

        if (age < 0)
        {
            std::cerr << "Invalid age.";
        }

    -----------------------------------

    # File Error :

        std::cerr << "Cannot open file.";

    -----------------------------------

    # Memory Error :

        std::cerr << "Memory allocation failed.";


//! Common Mistakes :

    ! Using `std::cout`
      for error messages.

    ^ Prefer `std::cerr`
      to keep errors separate
      from normal program output.


//! Important Notes :

    ! `std::cerr` is defined in `<iostream>`.

    ! It is used for error messages.

    ! It is unbuffered.

    ! It uses the same insertion operator (`<<`)
      as `std::cout`.


//! Summary :

    ~ `std::cerr` is the standard error output stream.
    ~ It displays error and diagnostic messages.
    ~ It is declared in the `<iostream>` header.
    ~ It is unbuffered, so output appears immediately.
    ~ It uses the `<<` operator like `std::cout`.
    ~ Prefer `std::cerr` over `std::cout`
      for reporting errors.

*/

////////////////////////////////////////////////////

//! eof() - End Of File :
/*
    * `eof()` is a member function used to check
      whether the End Of File (EOF) has been reached.

    $ It returns:

        true   -> End of file reached.

        false  -> More data is available.

    ! `eof()` does NOT become true until
      a read operation attempts to read
      past the end of the file.

    //! Why Do We Use eof() ?


        * To determine whether a file
        has reached its end.

        * To detect that no more data
        can be read from the file.

    //! Syntax :

        # Example :

            file.eof();

//! Basic Example :

    #include <fstream>
    #include <iostream>

    int main()
    {
        std::ifstream file("data.txt");

        while (!file.eof())
        {
            std::string word;

            file >> word;

            std::cout << word << std::endl;
        }
    }

    ! This is NOT the recommended way
      to read a file.


//! Recommended Way :

    * Read first, then check whether
      the read operation succeeded.

    # Example :

        std::string word;

        while (file >> word)
        {
            std::cout << word << std::endl;
        }

    ^ This is the preferred approach.


//! Why Isn't eof() Recommended in Loops ?

    ? Consider this file:

        Hello
        World

    # Using :

        while (!file.eof())

    The loop executes one extra time.

    ? Why?

        ^ Because `eof()` becomes true
          only after a read operation
          fails past the end of the file.

//! Example with getline() :

    # Correct :

        std::string line;

        while (std::getline(file, line))
        {
            std::cout << line << std::endl;
        }


//! eof() vs Read Success :

    | Using eof()              | Reading Directly          |
    |--------------------------|---------------------------|
    | May read one extra time  | Stops immediately         |
    | Not recommended in loops | Recommended               |
    | Checks EOF status        | Checks read success       |


//! When Should eof() Be Used ?

    * To check whether the stream
      reached the end after
      a read operation.

    # Example :

        file >> word;

        if (file.eof())
        {
            std::cout << "End of file reached.";
        }

//! Common Mistakes :

/*
    ! Using `while (!file.eof())`
      to read a file.

    ^ This can process invalid data
      or execute the loop one extra time.

    -----------------------------------

    ! Assuming `eof()` becomes true
      before the last successful read.

    ^ It becomes true only after
      attempting to read beyond the file.

//! Important Notes :

    ! `eof()` returns whether EOF
      has been reached.

    ! EOF is detected only after
      a failed read attempt.

    ! Avoid using `eof()` as
      the loop condition.

    ! Prefer checking the success
      of the read operation itself.

//! Summary :

    ~ `eof()` checks whether the end of a file
      has been reached.
    ~ It returns `true` only after a read
      operation fails at the end of the file.
    ~ Avoid `while (!file.eof())` for reading.
    ~ Prefer `while (file >> value)`.
    ~ Prefer `while (std::getline(file, line))`
      when reading lines.
*/

////////////////////////////////////////////////////

//! empty() :
/*
    * `empty()` is a member function used to check
      whether an object contains any elements.

    $ It returns `true` if the object is empty,
      otherwise it returns `false`.

    ! It only checks the object's state;
      it does not modify it.

//! Example :

    std::string text;

    if (text.empty())
    {
        std::cout << "Empty";
    }


//! Important Notes :

    ! Returns a boolean value.

    ! Can be used with `std::string`
      and Standard Library containers.

//! Summary :

    ~ Checks whether an object is empty.
    ~ Returns `true` if no elements exist.
    ~ Does not modify the object.
*/

////////////////////////////////////////////////////

//! close() :

/*
    * `close()` is a member function used
      to close an open file stream.

    $ It disconnects the stream from the file,
      preventing further reading or writing.

    ! Files are automatically closed when
      the stream object is destroyed.

*/

////////////////////////////////////////////////////

//! Example :

/*
    std::ofstream file("data.txt");

    file << "Hello";

    file.close();

*/

////////////////////////////////////////////////////

//! Important Notes :

/*
    ! A closed file can be opened again
      using `open()`.

    ! No read or write operations can be
      performed after calling `close()`
      until the file is reopened.

*/

////////////////////////////////////////////////////

//! Summary :

/*
    ~ Closes an open file stream.
    ~ Stops further reading or writing.
    ~ Files are closed automatically by
      the stream destructor.
*/










