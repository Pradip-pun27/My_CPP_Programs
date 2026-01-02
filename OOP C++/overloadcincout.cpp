#include<iostream> // Include the iostream library, which provides input/output functionalities
                    // like 'cin', 'cout', 'ostream', and 'istream'.

using namespace std; // Use the standard namespace, so you don't have to type 'std::'
                     // before things like 'cout', 'cin', 'endl', 'ostream', and 'istream'.

class Complex{ // Declare a new class named 'Complex' to represent complex numbers.
private:         // Access specifier: members declared here are private, meaning they can only
                 // be accessed from within the class itself.
    int real;    // Declare a private integer variable 'real' to store the real part of the complex number.
    int img;     // Declare a private integer variable 'img' to store the imaginary part of the complex number.

public:          // Access specifier: members declared here are public, meaning they can be
                 // accessed from outside the class.
    // Constructor for the Complex class.
    // It initializes 'real' and 'img' when a Complex object is created.
    // It has default arguments (r=0, i=0), meaning if no values are provided,
    // real and img will be initialized to 0.
    Complex(int r=0, int i=0) : real(r), img(i){} // Initialize 'real' with 'r' and 'img' with 'i' using an initializer list.

    // Declare the overloaded '<<' (insertion) operator as a friend function.
    // 'friend' keyword allows this non-member function to access private members of 'Complex'.
    // 'ostream &' means it returns a reference to an output stream (like 'cout'), allowing chaining.
    // 'ostream & Out' is the output stream itself (e.g., 'cout').
    // 'Complex &c' is a reference to the Complex object that will be printed.
    friend ostream & operator <<(ostream & Out, Complex &c);

    // Declare the overloaded '>>' (extraction) operator as a friend function.
    // 'friend' keyword allows this non-member function to access private members of 'Complex'.
    // 'istream &' means it returns a reference to an input stream (like 'cin'), allowing chaining.
    // 'istream & In' is the input stream itself (e.g., 'cin').
    // 'Complex &c' is a reference to the Complex object where data will be stored.
    friend istream & operator >>(istream & In, Complex &c);

}; // End of the Complex class definition.

// Definition of the overloaded '<<' (insertion) operator.
// This function tells C++ how to print a 'Complex' object to an output stream.
ostream & operator <<(ostream & Out, Complex &c){ // Function signature matches the friend declaration.
    Out << c.real << " + " << c.img << "i" << endl; // Insert the real part, then " + ", then the imaginary part,
                                                // then "i", and finally a newline character (endl) into the output stream 'Out'.
    return Out; // Return the output stream 'Out' to enable chaining of '<<' operations.
}

// Definition of the overloaded '>>' (extraction) operator.
// This function tells C++ how to read data from an input stream into a 'Complex' object.
istream & operator >>(istream & In, Complex &c){ // Function signature matches the friend declaration.
    cout << "Enter the Real part of a Complex number ="; // Prompt the user to enter the real part.
    In >> c.real; // Extract an integer from the input stream 'In' and store it in 'c.real'.
    cout << "Enter the Imaginary part of a Complex number ="; // Prompt the user to enter the imaginary part.
    In >> c.img; // Extract an integer from the input stream 'In' and store it in 'c.img'.
    return In; // Return the input stream 'In' to enable chaining of '>>' operations.
}

int main() { // The main function where the program execution begins.
    Complex obj; // Create an object 'obj' of the 'Complex' class.
                 // The default constructor (Complex(0,0)) is called, so real and img are initially 0.

    cin >> obj; // Use the overloaded '>>' operator to read input for the 'obj' Complex number.
                // This will prompt the user to enter the real and imaginary parts.

    cout << "The complex number is "; // Print a descriptive message to the console.
    cout << obj; // Use the overloaded '<<' operator to print the 'obj' Complex number to the console.
                 // It will output in the format "real + imagi" (e.g., "5 + 3i").

    return 0; // Indicate that the program executed successfully.
}
