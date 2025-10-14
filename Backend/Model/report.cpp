#include <string>
#include <vector>
#include <unordered_map>
#include <iostream>
#include <algorithm>

#include "day.h" // uses struct Expense

struct ReportSlice {
    std::string label;
    double value;
};

static double clampNonNegative(double value) {
    return value < 0.0 ? 0.0 : value;
}

// Sum total spent across all expenses (amounts <= 0 are ignored)
double computeTotalSpent(const std::vector<Expense>& expenses) {
    double total = 0.0;
    for (const auto& e : expenses) {
        if (e.amount > 0.0) {
            total += e.amount;
        }
    }
    return clampNonNegative(total);
}

// Aggregate spend by priority label
std::unordered_map<std::string, double> computeSpentByPriority(const std::vector<Expense>& expenses) {
    std::unordered_map<std::string, double> spentByPriority;
    for (const auto& e : expenses) {
        if (e.amount > 0.0) {
            spentByPriority[e.priority] += e.amount;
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
    // Stable ordering: sort priorities alphabetically for deterministic output
    std::vector<std::pair<std::string, double>> pairs(byPriority.begin(), byPriority.end());
    std::sort(pairs.begin(), pairs.end(), [](const auto& a, const auto& b){ return a.first < b.first; });
    for (const auto& [priority, amount] : pairs) {
        slices.push_back({priority, amount});
    }
    return slices;
}

// Produce a simple textual list of all expenses for reporting
std::vector<std::string> buildExpenseLines(const std::vector<Expense>& expenses) {
    std::vector<std::string> lines;
    lines.reserve(expenses.size());
    for (const auto& e : expenses) {
        lines.push_back(e.name + " | $" + std::to_string(e.amount) + " | priority=" + e.priority + " | id=" + std::to_string(e.id));
    }
    return lines;
}

// Convenience: print the expense list to stdout
void printExpenseList(const std::vector<Expense>& expenses) {
    auto lines = buildExpenseLines(expenses);
    std::cout << "Expenses (" << lines.size() << ")" << std::endl;
    for (const auto& line : lines) {
        std::cout << " - " << line << std::endl;
    }
}

// Convenience: print the pie chart slices to stdout
void printPieChartData(double totalFunds, const std::vector<Expense>& expenses) {
    auto slices = buildPieChartData(totalFunds, expenses);
    std::cout << "Pie Chart Data" << std::endl;
    for (const auto& s : slices) {
        std::cout << " - " << s.label << ": $" << s.value << std::endl;
    }
}


