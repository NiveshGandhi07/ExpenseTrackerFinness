#pragma once
#include <string>
#include <vector>
#include "day.h"

class Day; // forward declaration

class Calendar{
    private:
        std::vector<Day> calendar_days;
    
    public:
        // constrcutor
        Calendar();
        // For future use, if we want more than one year
        Calendar(const int& years);

        void addExpense(const Expense& expense);

        void removeExpense(const Expense& expense);

        void printContents();

};