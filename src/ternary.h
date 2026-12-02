// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression subclass implementing ternary conditional operator (?).

class Ternary: public SubExpression {
public:
    Ternary(Expression* condition, Expression* trueExpr, Expression* falseExpr)
        : SubExpression(condition, falseExpr), middle(trueExpr) {}
    double evaluate() { return (left->evaluate() != 0) ? middle->evaluate() : right->evaluate(); }
private:
    Expression* middle;
};