// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression subclass implementing binary average (&).

class Average: public SubExpression {
public:
    Average(Expression* left, Expression* right): SubExpression(left, right) {}
    double evaluate() { return (left->evaluate() + right->evaluate()) / 2.0; }
};