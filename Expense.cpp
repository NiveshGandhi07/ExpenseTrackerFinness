//
// Created by brian on 2025-09-28.
//

#include "Expense.h"

#include <iostream>
#include "Expense.h"


int Expense::nextId = 1;

Expense::Expense(string const& name, string const& description, double amount, int startDate, int priority)
{
    this->id=nextId++;
    this->name=name;
    this->description=description;
    this->amount=amount;
    this->startDate=startDate;
    this->priority=priority;
}

int Expense::getId() const
{
    return id;
}

string Expense::getName() const
{
    return name;

}
string Expense::getDescription() const
{
    return description;
}

double Expense::getAmount() const
{
    return amount;
}

int Expense::getStartDate() const
{
    return startDate;
}

int Expense::getPriority() const
{
    return priority;
}