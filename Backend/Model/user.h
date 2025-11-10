#ifndef USER_H
#define USER_H

#include <QObject>
#include <QString>
#include <QImage>

class User : public QObject {
    Q_OBJECT

    Q_PROPERTY(int userID READ userID WRITE setUserID NOTIFY userIDChanged)
    Q_PROPERTY(QString firstName READ firstName WRITE setFirstName NOTIFY firstNameChanged)
    Q_PROPERTY(QString lastName READ lastName WRITE setLastName NOTIFY lastNameChanged)
    Q_PROPERTY(QString email READ email WRITE setEmail NOTIFY emailChanged)
    Q_PROPERTY(QString password READ password WRITE setPassword NOTIFY passwordChanged)
    Q_PROPERTY(QString monthlyBudget READ monthlyBudget WRITE setMonthlyBudget NOTIFY monthlyBudgetChanged)
    Q_PROPERTY(QString profilePic READ profilePic WRITE setProfilePic NOTIFY profilePicChanged)

public:
    explicit User(QObject *parent = nullptr);

    // Getters
    int userID() const;
    QString firstName() const;
    QString lastName() const;
    QString email() const;
    QString password() const;
    QString monthlyBudget() const;
    QString profilePic() const;

    // Setters
    void setUserID(int id);
    void setFirstName(const QString &first);
    void setLastName(const QString &last);
    void setEmail(const QString &mail);
    void setPassword(const QString &password);
    void setMonthlyBudget(const QString &monthlyBudget);
   void setProfilePic(const QString &image);

signals:
    void userIDChanged();
    void firstNameChanged();
    void lastNameChanged();
    void emailChanged();
    void passwordChanged();
    void monthlyBudgetChanged();
    void profilePicChanged();

private:
    int m_userID = 0;
    QString m_firstName;
    QString m_lastName;
    QString m_email;
    QString m_password;
    QString m_monthlyBudget;
    QString m_profilePic;
};

#endif // USER_H
