#include <string>
#include <vector>
#include <unordered_map>
#include <iostream>
#include <algorithm>

#include "report.h"
#include "Expense.h"

// Sum total spent across all expenses (amounts <= 0 are ignored)
double computeTotalSpent(const std::vector<Expense>& expenses) {
    double total = 0.0;
    for (const auto& expense : expenses) {
        if (expense.getAmount() > 0.0) {
            total += expense.getAmount();
        }
    }
    return std::max(0.0, total);
}

// Aggregate spend by priority label
std::unordered_map<std::string, double> computeSpentByPriority(const std::vector<Expense>& expenses) {
    std::unordered_map<std::string, double> spentByPriority;
    for (const auto& expense : expenses) {
        if (expense.getAmount() > 0.0) {
            spentByPriority[std::to_string(expense.getPriority())] += expense.getAmount();
        }
    }
    return spentByPriority;
}

// Build pie chart slices: funds left + each priority bucket
std::vector<ReportSlice> buildPieChartData(double totalFunds, const std::vector<Expense>& expenses) {
    const double totalSpent = computeTotalSpent(expenses);
    const double fundsLeft = std::max(0.0, totalFunds - totalSpent);

    std::vector<ReportSlice> slices;
    slices.push_back({"Funds Left", fundsLeft});

    auto byPriority = computeSpentByPriority(expenses);
    // Sort priorities alphabetically for consistent output
    std::vector<std::pair<std::string, double>> pairs(byPriority.begin(), byPriority.end());
    std::sort(pairs.begin(), pairs.end());
    
    for (const auto& [priority, amount] : pairs) {
        slices.push_back({priority, amount});
    }
    return slices;
}

// Produce a simple textual list of all expenses for reporting
std::vector<std::string> buildExpenseLines(const std::vector<Expense>& expenses) {
    std::vector<std::string> lines;
    lines.reserve(expenses.size());
    
    for (const auto& expense : expenses) {
        std::string line = expense.getName() + " | $" + std::to_string(expense.getAmount()) + 
                          " | priority=" + std::to_string(expense.getPriority()) + 
                          " | id=" + std::to_string(expense.getId());
        lines.push_back(line);
    }
    return lines;
}

// Print expense list to stdout
void printExpenseList(const std::vector<Expense>& expenses) {
    auto lines = buildExpenseLines(expenses);
    std::cout << "Expenses (" << lines.size() << ")" << std::endl;
    for (const auto& line : lines) {
        std::cout << " - " << line << std::endl;
    }
}

// Print pie chart data to stdout
void printPieChartData(double totalFunds, const std::vector<Expense>& expenses) {
    auto slices = buildPieChartData(totalFunds, expenses);
    std::cout << "Pie Chart Data" << std::endl;
    for (const auto& slice : slices) {
        std::cout << " - " << slice.label << ": $" << slice.value << std::endl;
    }
}


