#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
#include <thread>
#include <chrono>

#include "calendar.h"

Calendar::Calendar(){
    calendar_days.reserve(365);
    for (int i = 1; i<=365; i++){
        calendar_days.emplace_back(i); //emplace back calls the day constructor
    }
}

Calendar::Calendar(const int& years){
    calendar_days.reserve(years*365);
    for (int i = 1; i<=(years*365); i++){
        calendar_days.emplace_back(i); //emplace back calls the day constructor
    } 
        }

// there should a current day option, so i know when to start the payment
void Calendar::addExpense(const Expense& expense){
    std::string frequency = expense.frequency;
    if (frequency == "once"){
        calendar_days[expense.start_day-1].addExpenseOnce(expense);
        std::cout << "One time expesne added" << std::endl;
    }
    else if (frequency == "daily"){
        for (int i = expense.start_day-1; i<calendar_days.size(); i++){
            calendar_days[i].addExpenseOnce(expense);
        }
        std::cout << "Daily expense added" << std::endl;
    }
    else if (frequency == "weekly"){
        for (int i = expense.start_day-1; i<calendar_days.size(); i+=7){
            calendar_days[i].addExpenseOnce(expense);
        } 
        std::cout << "Weekly expense added" << std::endl;
    }
    // Approximation for right now
    else if (frequency == "monthly"){
        for (int i = expense.start_day-1; i<calendar_days.size(); i+=30){
            calendar_days[i].addExpenseOnce(expense);
        }  
        std::cout << "Monthly expense added" << std::endl; 
    }

}

void Calendar::removeExpense(const Expense& expense){
    std::string frequency = expense.frequency;
    if (frequency == "once"){
        calendar_days[expense.start_day-1].removeExpenseOnce(expense.id);
    }
    else if (frequency == "daily"){
        for (int i = expense.start_day-1; i<calendar_days.size(); i++){
            calendar_days[i].removeExpenseOnce(expense.id);
        }
        std::cout << "Daily expense removed" << std::endl;
    }
    else if (frequency == "weekly"){
        for (int i = expense.start_day-1; i<calendar_days.size(); i+=7){
            calendar_days[i].removeExpenseOnce(expense.id);
        } 
        std::cout << "Weekly expense removed" << std::endl;
    }
    // Approximation for right now
    else if (frequency == "monthly"){
        for (int i = expense.start_day-1; i<calendar_days.size(); i+=30){
            calendar_days[i].removeExpenseOnce(expense.id);
        }   
        std::cout << "Monthly expense removed" << std::endl;
    }
}

void Calendar::printContents(){
    for (int i = 0; i < calendar_days.size(); i++){
        std::vector<Expense> expenseList = calendar_days[i].getExpenses();
        std::cout << "size of list: " << expenseList.size() << std::endl;
        std::cout << "Day number: " << calendar_days[i].getDayOfYear() << std::endl;
        for (std::vector<Expense>::iterator it = expenseList.begin(); it != expenseList.end(); ++it) {
            std::cout << it->name << ":\t" << "$" << it->amount << std::endl;
        }
        
        std::cout << '\n' << std::endl;
        }
    }


// for testing purposes only
// int main(){

//     static int counter =0;

//     Expense e1("rent", "essentially", 1, 1100, counter++, "monthly");
//     Expense e2("groceries", "essentially", 1, 100, counter++, "daily");
//     Expense e3("test", "non-essential", 1, 200, counter++, "weekly");

    
//     Calendar cal = Calendar();

//     cal.addExpense(e1);
//     cal.addExpense(e2);
//     cal.addExpense(e3);
//     cal.printContents();
//     std::this_thread::sleep_for(std::chrono::seconds(30));
//     cal.removeExpense(e3);
//     cal.printContents();
// }

    