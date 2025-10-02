#include <iostream>
#include <string>

class User {
private:
    int userID;                         // Unique ID for each user
    std::string name;                   // Foreign key to another table (e.g., Names)
    std::string email;                  // Must be unique
    std::string password;              // Foreign key (possibly encrypted/auth ref)
    std::string profilePic;            // Optional 😊
    double funds;                      // For budgeting
    double monthlyIncome;               // For expense tracking


public:

    // Constructor
    User(int id, const std::string& name, const std::string& email,
         const std::string& password, const std::string& profilePic = "",
         double funds = 0.0, double monthlyIncome = 0.0)
        : userID(id), name(name), email(email), password(password),
          profilePic(profilePic), funds(funds), monthlyIncome(monthlyIncome) {}

    // Getters
    int getUserID() const { return userID; }
    std::string getName() const { return name; }
    std::string getEmail() const { return email; }
    std::string getPassword() const { return password; }
    std::string getProfilePic() const { return profilePic; }
    double getFunds() const { return funds; }
    double getMonthlyIncome() const { return monthlyIncome; }

    // Setters
    void setName(const std::string& newName) { name = newName; }
    void setEmail(const std::string& newEmail) { email = newEmail; }
    void setPassword(const std::string& newPassword) { password = newPassword; }
    void setProfilePic(const std::string& newPic) { profilePic = newPic; }
    void setFunds(double newFunds) { funds = newFunds; }
    void setMonthlyIncome(double income) { monthlyIncome = income; }


};