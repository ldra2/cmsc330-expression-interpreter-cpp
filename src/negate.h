// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression subclass implementing unary postfix negation (~).

class Negate: public SubExpression {
public:
    Negate(Expression* left): SubExpression(left, nullptr) {}
    double evaluate() { return -left->evaluate(); }
};