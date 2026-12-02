# Expression Interpreter & AST Evaluator (CMSC 330 - Project 2)

**Author:** Luis Daniel Reyes Arias  
**Course:** UMGC CMSC 330 — Advanced Programming Languages  
**Language:** C++

## Overview

A C++ recursive-descent expression parser and Abstract Syntax Tree (AST) evaluator that reads arithmetic, relational, and conditional expressions with variable assignments from `input.txt`, evaluates each expression in order, and resets the symbol table between statements.

## Features

- **Operator Support**:
  - **Unary**: Negation (`~`)
  - **Binary Arithmetic**: `+`, `-`, `*`, `/`, `%` (`remainder`), `^` (`power`), `<` (`minimum`), `>` (`maximum`), `&` (`average`)
  - **Ternary**: Conditional (`?`)
  - **Quaternary**: Multi-branch conditional (`#`)
- **Symbol Table & Exceptions**: Tracks per-statement variables in `SymbolTable` (`symboltable.cpp`) and catches uninitialized or duplicate variable assignments via `VariableException` (`variableexception.h`).
- **Modular Class Hierarchy**: `Expression` base class extended by `Operand` (`Literal`, `Variable`) and `SubExpression` subclasses.

## Project Structure

```text
cmsc330-expression-interpreter-cpp/
├── src/
│   ├── project2.cpp
│   ├── parse.cpp / parse.h
│   ├── subexpression.cpp / subexpression.h
│   ├── symboltable.cpp / symboltable.h
│   ├── operand.cpp / operand.h
│   ├── variable.cpp / variable.h
│   ├── expression.h / literal.h
│   ├── plus.h / minus.h / multiply.h / divide.h / remainder.h / power.h
│   ├── minimum.h / maximum.h / average.h / negate.h
│   ├── ternary.h / quaternary.h
│   └── variableexception.h
└── input.txt
```

## Build & Run

```bash
g++ -std=c++17 src/*.cpp -o interpreter
./interpreter
```

> Make sure `input.txt` is in the working directory when running `interpreter`.
