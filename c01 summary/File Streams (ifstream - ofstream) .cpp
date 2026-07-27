//! File Streams (ifstream / ofstream) :
/*
    * File Streams are classes used to read from
    * and write to files.

    $ They are part of the C++ Standard Library
      and are defined in the `<fstream>` header.

    ! The three main file stream classes are:

        ifstream  -> Read from a file.

        ofstream  -> Write to a file.

        fstream   -> Read from and write to a file.

*/

////////////////////////////////////////////////////

//! Why Do We Use File Streams ?
/*
    * To save program data.

    * To load data from files.

    * To process text files.

    * To store information permanently.

*/

////////////////////////////////////////////////////

//! Include Header :
/*
    # Example :

        #include <fstream>
*/

////////////////////////////////////////////////////

//! ifstream (Input File Stream) :
/*
    * `ifstream` is used to read data
      from a file.

    # Syntax :

        std::ifstream input("nameFile.txt");

    ^ Opens the file for reading.

*/

////////////////////////////////////////////////////

//! Reading From a File :
/*
    # Example :

        std::ifstream file("students.txt");

        std::string name;

        file >> name;

    ^ Reads one word from the file.


*/

////////////////////////////////////////////////////

//! Reading an Entire Line :
/*
    * Use `getline()` to read
      an entire line.

    # Example :

        std::string line;

        getline(file, line);


*/

////////////////////////////////////////////////////

//! ofstream (Output File Stream) :
/*
    * `ofstream` is used to write data
      to a file.

    # Syntax :

        std::ofstream output("nameFile.txt");

    ^ Creates the file if it does not exist.

    ^ Overwrites the file by default.


*/

////////////////////////////////////////////////////

//! Writing to a File :
/*
    # Example :

        std::ofstream file("students.txt");

        file << "Alice" << std::endl;

        file << "Bob";


*/

////////////////////////////////////////////////////

//! Checking if a File Opened Successfully :
/*
    * Always verify that the file
      opened successfully.

    # Example :

        std::ifstream file("students.txt");

        if (!file)
        {
            std::cout << "Failed to open file.";
        }


*/

////////////////////////////////////////////////////

//! Closing a File :
/*
    * Files can be closed explicitly.

    # Example :

        file.close();

    ! Files are also closed automatically
      when the stream object is destroyed.


*/

////////////////////////////////////////////////////

//! Example :
/*
    #include <fstream>
    #include <iostream>

    int main()
    {
        std::ofstream out("test.txt");

        out << "Hello World";

        out.close();

        std::ifstream in("test.txt");

        std::string text;

        getline(in, text);

        std::cout << text;

        in.close();
    }


*/

////////////////////////////////////////////////////

//! Opening a File :
/*
    # Example :

        std::ifstream inputFile;

        inputFile.open("file.txt");

        if (!inputFile.is_open())
        {
        }

    ^ `open()` opens the file.

    ^ `is_open()` checks whether
      the file opened successfully.
*/

////////////////////////////////////////////////////

//! Common Open Modes :
/*
    # std::ios::in

        ^ Open for reading.

    -----------------------------------

    # std::ios::out

        ^ Open for writing.

    -----------------------------------

    # std::ios::app

        ^ Append to the end of the file.

    -----------------------------------

    # std::ios::trunc

        ^ Erase previous contents
          before writing.

    -----------------------------------

    # std::ios::binary

        ^ Open as a binary file.


*/

////////////////////////////////////////////////////

//! ifstream vs ofstream :
/*
    | ifstream                  | ofstream                  |
    |---------------------------|---------------------------|
    | Reads from a file         | Writes to a file          |
    | Input stream              | Output stream             |
    | Uses `>>` or `getline()`  | Uses `<<`                 |


*/

////////////////////////////////////////////////////

//! Common Mistakes :
/*
    ! Forgetting to check whether
      the file opened successfully.

    -----------------------------------

    ! Forgetting to close the file
      (although it closes automatically
      when the stream is destroyed).

    -----------------------------------

    ! Using `>>` when `getline()`
      is needed.

    ^ `>>` reads only one word.


*/

////////////////////////////////////////////////////

//! Important Notes :
/*
    ! Include `<fstream>` before using file streams.

    ! `ifstream` reads from files.

    ! `ofstream` writes to files.

    ! `fstream` can both read and write.

    ! Check whether the file opened successfully.

    ! Use `getline()` to read an entire line.


*/

////////////////////////////////////////////////////

//! Summary :
/*
    ~ File streams are used for file input and output.
    ~ `ifstream` reads from files.
    ~ `ofstream` writes to files.
    ~ `fstream` can both read and write.
    ~ Include the `<fstream>` header.
    ~ Use `>>` for words and `getline()` for full lines.
    ~ Always verify that the file opened successfully.
    ~ Files close automatically when the stream is destroyed.
*/



