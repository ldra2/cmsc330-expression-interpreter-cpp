// CMSC 330 Advanced Programming Languages
// Project 2
// Author: Luis Daniel Reyes Arias
// Date: November 23, 2026
// Description: SymbolTable class definition supporting initialization, insertion, and lookup.

class SymbolTable {
public:
    SymbolTable() {}
    void init();
    void insert(string variable, double value);
    double lookUp(string variable) const;
private:
    struct Symbol {
        Symbol(string variable, double value) {
            this->variable = variable;
            this->value = value;
        }
        string variable;
        double value;
    };
    vector<Symbol> elements;
};