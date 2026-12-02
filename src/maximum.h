// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression subclass implementing binary maximum (>).

class Maximum: public SubExpression {
public:
    Maximum(Expression* left, Expression* right): SubExpression(left, right) {}
    double evaluate() { return (left->evaluate() > right->evaluate()) ? left->evaluate() : right->evaluate(); }
};