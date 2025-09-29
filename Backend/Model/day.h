#pragma once
#include <string>
#include <vector>

struct Expense{
    std::string name;
    std::string priority;
    int start_day;
    double amount;
    int id; // unique identifier for each expense
    std::string frequency; // can be no, daily, weekly, monthly, yearly

    Expense(const std::string& n, const std::string& p, int d, double a, int i, const std::string& f);

};

class Day{
    private:
        int dayOfYear;
        std::vector<Expense> expenses;

    public:
        // constructors
        Day(int day_of_year);
        Day(int dayOfYear, std::vector<Expense> expenses);

        // Getters
        int getDayOfYear();
        std::vector<Expense> getExpenses();

        // eventually make it to be different for recurring/onetime
        void addExpenseOnce(Expense expense);

        void removeExpenseOnce(const int& id);

};
