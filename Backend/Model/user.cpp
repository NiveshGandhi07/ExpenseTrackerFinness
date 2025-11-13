#include "user.h"
#include "calendar_bridge.h"

User::User(QObject *parent)
    : QObject(parent),
    m_calendar(new CalendarBridge(this)) // Initialize CalendarBridge owned by User
{}

// --- Getters ---
int User::userID() const { return m_userID; }
QString User::userName() const { return m_userName; }
QString User::firstName() const { return m_firstName; }
QString User::lastName() const { return m_lastName; }
QString User::email() const { return m_email; }
QString User::password() const { return m_password; }
QString User::monthlyBudget() const { return m_monthlyBudget; }
QString User::profilePic() const { return m_profilePic; }
CalendarBridge* User::calendar() const { return m_calendar; } // getter for calendar

// --- Setters ---
void User::setUserID(int id) {
    if (m_userID != id) {
        m_userID = id;
        emit userIDChanged();
    }
}

void User::setUserName(const QString &userName) {
    if (m_userName != userName) {
        m_userName = userName;
        emit userNameChanged();
    }
}

void User::setFirstName(const QString &first) {
    if (m_firstName != first) {
        m_firstName = first;
        emit firstNameChanged();
    }
}

void User::setLastName(const QString &last) {
    if (m_lastName != last) {
        m_lastName = last;
        emit lastNameChanged();
    }
}

void User::setEmail(const QString &mail) {
    if (m_email != mail) {
        m_email = mail;
        emit emailChanged();
    }
}

void User::setPassword(const QString &password) {
    if (m_password != password) {
        m_password = password;
        emit passwordChanged();
    }
}

void User::setMonthlyBudget(const QString &monthlyBudget) {
    if (m_monthlyBudget != monthlyBudget) {
        m_monthlyBudget = monthlyBudget;
        emit monthlyBudgetChanged();
    }
}

void User::setProfilePic(const QString &image) {
    if (m_profilePic != image) {
        m_profilePic = image;
        emit profilePicChanged();
    }
}
