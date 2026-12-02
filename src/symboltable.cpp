// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SymbolTable implementation with table reset and error detection for uninitialized or duplicate variables.

#include <string>
#include <vector>
using namespace std;

#include "symboltable.h"
#include "variableexception.h"

void SymbolTable::init() {
    elements.clear();
}

void SymbolTable::insert(string variable, double value) {
    for (size_t i = 0; i < elements.size(); i++) {
        if (elements[i].variable == variable) {
            throw VariableException("Error: Variable '" + variable + "' initialized more than once");
        }
    }
    const Symbol& symbol = Symbol(variable, value);
    elements.push_back(symbol);
}

double SymbolTable::lookUp(string variable) const {
    for (size_t i = 0; i < elements.size(); i++) {
        if (elements[i].variable == variable)
            return elements[i].value;
    }
    throw VariableException("Error: Variable '" + variable + "' is uninitialized");
}