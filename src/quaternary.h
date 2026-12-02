// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SubExpression subclass implementing quaternary conditional operator (#).

class Quaternary: public SubExpression {
public:
    Quaternary(Expression* condition, Expression* lessExpr, Expression* equalExpr, Expression* greaterExpr)
        : SubExpression(condition, greaterExpr), second(lessExpr), third(equalExpr) {}
    double evaluate() {
        return (left->evaluate() < 0) ? second->evaluate()
             : (left->evaluate() == 0 ? third->evaluate() : right->evaluate());
    }
private:
    Expression* second;
    Expression* third;
};