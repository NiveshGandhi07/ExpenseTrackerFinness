#include <string>
#include <vector>
#include <unordered_map>
#include <optional>
#include <iostream>

#include "calendar.h"
#include "day.h"
#include "user.h"

class User {
public:
    double getFunds() const;
};

int getTotalFunds(const User& user) {
    double funds = user.getFunds();
    if (funds < 0) return 0;
    return static_cast<int>(funds);
}
int getTotalSpent(const std::vector<Expense>& expenses) {
    double total = 0.0;
    for (const auto& e : expenses) {
        if (e.amount > 0) total += e.amount;
    }
    if (total < 0) return 0;
    return static_cast<int>(total);
}
