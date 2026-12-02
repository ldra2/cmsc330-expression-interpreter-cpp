// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: Exception class for uninitialized or multiply initialized variables.

#ifndef VARIABLEEXCEPTION_H
#define VARIABLEEXCEPTION_H

#include <string>
using namespace std;

class VariableException {
public:
    VariableException(string message) { this->message = message; }
    string what() const { return message; }
private:
    string message;
};

#endif