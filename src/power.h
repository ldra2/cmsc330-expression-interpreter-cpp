// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression subclass implementing binary exponentiation (^).

#include <cmath>

class Power: public SubExpression {
public:
    Power(Expression* left, Expression* right): SubExpression(left, right) {}
    double evaluate() { return pow(left->evaluate(), right->evaluate()); }
};