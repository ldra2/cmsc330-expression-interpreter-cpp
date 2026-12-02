// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression implementation parsing unary, binary, ternary, and quaternary expressions.

#include <iostream>
#include <sstream>
using namespace std;

#include "expression.h"
#include "subexpression.h"
#include "operand.h"
#include "plus.h"
#include "minus.h"
#include "multiply.h"
#include "divide.h"
#include "remainder.h"
#include "power.h"
#include "minimum.h"
#include "maximum.h"
#include "average.h"
#include "negate.h"
#include "ternary.h"
#include "quaternary.h"

SubExpression::SubExpression(Expression* left, Expression* right) {
    this->left = left;
    this->right = right;
}

Expression* SubExpression::parse(stringstream& in) {
    Expression* left;
    Expression* right;
    char operation, paren;

    left = Operand::parse(in);
    in >> operation;

    if (operation == '~') {
        in >> paren;
        return new Negate(left);
    }
    if (operation == '?') {
        Expression* middle = Operand::parse(in);
        right = Operand::parse(in);
        in >> paren;
        return new Ternary(left, middle, right);
    }
    if (operation == '#') {
        Expression* second = Operand::parse(in);
        Expression* third = Operand::parse(in);
        right = Operand::parse(in);
        in >> paren;
        return new Quaternary(left, second, third, right);
    }

    right = Operand::parse(in);
    in >> paren;
    switch (operation) {
        case '+':
            return new Plus(left, right);
        case '-':
            return new Minus(left, right);
        case '*':
            return new Multiply(left, right);
        case '/':
            return new Divide(left, right);
        case '%':
            return new Remainder(left, right);
        case '^':
            return new Power(left, right);
        case '<':
            return new Minimum(left, right);
        case '>':
            return new Maximum(left, right);
        case '&':
            return new Average(left, right);
    }
    return 0;
}