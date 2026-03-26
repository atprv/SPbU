#include <iostream>

using namespace std;

class Expression
{
public:
    virtual double evaluate() const = 0;

    virtual ~Expression() {}
};

class Number : public Expression
{
    double value;
    
public:
    Number(double value) : value(value) {}

    double evaluate() const
    {
        return value;
    }
};

class BinaryOperation : public Expression
{
    Expression const* left;
    Expression const* right;
    char op;

public:
    BinaryOperation(Expression const* left, char op, Expression const* right) : left(left), op(op), right(right) {}

    double evaluate() const
    {
        switch (op)
        {
        case '+':
            return left->evaluate() + right->evaluate();
        case '-':
            return left->evaluate() - right->evaluate();
        case '*':
            return left->evaluate() * right->evaluate();
        case '/':
            return left->evaluate() / right->evaluate();
        }
    }

    ~BinaryOperation() 
    {
        delete left;
        delete right;
    }
};

int main()
{
    Expression* sube = new BinaryOperation(new Number(4.5), '*', new Number(5));
    Expression* expr = new BinaryOperation(new Number(3), '+', sube);

    cout << expr->evaluate();

    delete expr;

    return 0;
}