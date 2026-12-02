// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: Main program reading statements from input.txt, resetting the symbol table per statement, and evaluating expressions.

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

#include "expression.h"
#include "subexpression.h"
#include "symboltable.h"
#include "parse.h"
#include "variableexception.h"

SymbolTable symbolTable;

void parseAssignments(stringstream& in);

int main() {
    const int SIZE = 256;
    Expression* expression;
    char paren, comma, line[SIZE];

    ifstream fin;
    fin = ifstream("input.txt");
    if (!(fin.is_open())) {
        cout << "File did not open" << endl;
        system("pause");
        return 1;
    }
    while (true) {
        fin.getline(line, SIZE);
        if (!fin)
            break;
        stringstream in(line, ios_base::in);
        in >> paren;
        cout << line << " ";
        try {
            symbolTable.init();
            expression = SubExpression::parse(in);
            in >> comma;
            parseAssignments(in);
            double result = expression->evaluate();
            cout << "Value = " << result << endl;
        }
        catch (const VariableException& e) {
            cout << e.what() << endl;
        }
        catch (string message) {
            cout << message << endl;
        }
    }
    system("pause");
    return 0;
}

void parseAssignments(stringstream& in) {
    char assignop, delimiter;
    string variable;
    double value;
    do {
        variable = parseName(in);
        in >> ws >> assignop >> value >> delimiter;
        symbolTable.insert(variable, value);
    } while (delimiter == ',');
}