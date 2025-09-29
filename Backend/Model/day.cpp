#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
#include <thread>
#include <chrono>

#include "day.h"

// Expense Cosntructor
Expense::Expense(const std::string& n,const std::string& p,int d,double a,int i,const std::string& freq) 
    : name(n), priority(p), start_day(d), amount(a), id(i), frequency(freq) 
{}

/* Day Class */

// Constructors
Day::Day(int dayOfYear)
    : dayOfYear(dayOfYear), expenses(std::vector<Expense>())
{}

Day::Day(int dayOfYear, std::vector<Expense> expenses)
    : dayOfYear(dayOfYear), expenses(expenses)
{}

int Day::getDayOfYear(){return dayOfYear;}
std::vector<Expense> Day::getExpenses(){return expenses;}

void Day::addExpenseOnce(Expense expense){
    std::cout << "Adding expense: " << expense.name << " with ID: " << expense.id << std::endl;
    expenses.push_back(std::move(expense));
    std::cout << "size" << expenses.size() << std::endl;
}

void Day::removeExpenseOnce(const int& id){
    // Need to find the element that matches the one that we just removed
    // maybe we could make a static variable in the constructor that acts as an id
    auto it = std::remove_if(expenses.begin(), expenses.end(), [id](const Expense& expense) {
        return expense.id == id;
    });
    expenses.erase(it, expenses.end());

    std::cout << "Expense with ID " << id << " removed.\n";
}


    