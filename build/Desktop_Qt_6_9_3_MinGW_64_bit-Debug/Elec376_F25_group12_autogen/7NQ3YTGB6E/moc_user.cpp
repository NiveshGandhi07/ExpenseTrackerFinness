/****************************************************************************
** Meta object code from reading C++ file 'user.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../Backend/Model/user.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'user.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN4UserE_t {};
} // unnamed namespace

template <> constexpr inline auto User::qt_create_metaobjectdata<qt_meta_tag_ZN4UserE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "User",
        "userIDChanged",
        "",
        "supabaseUserIdChanged",
        "userNameChanged",
        "firstNameChanged",
        "lastNameChanged",
        "emailChanged",
        "passwordChanged",
        "monthlyBudgetChanged",
        "profilePicChanged",
        "userDataLoaded",
        "userDataSaved",
        "userDataError",
        "error",
        "onUserProfileFetched",
        "QVariantMap",
        "userData",
        "onUserProfileSaved",
        "onUserProfileError",
        "updateInSupabase",
        "userID",
        "supabaseUserId",
        "userName",
        "firstName",
        "lastName",
        "email",
        "password",
        "monthlyBudget",
        "profilePic",
        "calendar",
        "CalendarBridge*"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'userIDChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'supabaseUserIdChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'userNameChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'firstNameChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lastNameChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'emailChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'passwordChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'monthlyBudgetChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'profilePicChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'userDataLoaded'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'userDataSaved'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'userDataError'
        QtMocHelpers::SignalData<void(const QString &)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
        // Slot 'onUserProfileFetched'
        QtMocHelpers::SlotData<void(const QVariantMap &)>(15, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 16, 17 },
        }}),
        // Slot 'onUserProfileSaved'
        QtMocHelpers::SlotData<void()>(18, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onUserProfileError'
        QtMocHelpers::SlotData<void(const QString &)>(19, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
        // Method 'updateInSupabase'
        QtMocHelpers::MethodData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'userID'
        QtMocHelpers::PropertyData<int>(21, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'supabaseUserId'
        QtMocHelpers::PropertyData<QString>(22, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'userName'
        QtMocHelpers::PropertyData<QString>(23, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'firstName'
        QtMocHelpers::PropertyData<QString>(24, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'lastName'
        QtMocHelpers::PropertyData<QString>(25, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'email'
        QtMocHelpers::PropertyData<QString>(26, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'password'
        QtMocHelpers::PropertyData<QString>(27, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'monthlyBudget'
        QtMocHelpers::PropertyData<QString>(28, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'profilePic'
        QtMocHelpers::PropertyData<QString>(29, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 8),
        // property 'calendar'
        QtMocHelpers::PropertyData<CalendarBridge*>(30, 0x80000000 | 31, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<User, qt_meta_tag_ZN4UserE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject User::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN4UserE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN4UserE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN4UserE_t>.metaTypes,
    nullptr
} };

void User::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<User *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->userIDChanged(); break;
        case 1: _t->supabaseUserIdChanged(); break;
        case 2: _t->userNameChanged(); break;
        case 3: _t->firstNameChanged(); break;
        case 4: _t->lastNameChanged(); break;
        case 5: _t->emailChanged(); break;
        case 6: _t->passwordChanged(); break;
        case 7: _t->monthlyBudgetChanged(); break;
        case 8: _t->profilePicChanged(); break;
        case 9: _t->userDataLoaded(); break;
        case 10: _t->userDataSaved(); break;
        case 11: _t->userDataError((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 12: _t->onUserProfileFetched((*reinterpret_cast< std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 13: _t->onUserProfileSaved(); break;
        case 14: _t->onUserProfileError((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 15: _t->updateInSupabase(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::userIDChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::supabaseUserIdChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::userNameChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::firstNameChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::lastNameChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::emailChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::passwordChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::monthlyBudgetChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::profilePicChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::userDataLoaded, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)()>(_a, &User::userDataSaved, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (User::*)(const QString & )>(_a, &User::userDataError, 11))
            return;
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 9:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< CalendarBridge* >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<int*>(_v) = _t->userID(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->supabaseUserId(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->userName(); break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->firstName(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->lastName(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->email(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->password(); break;
        case 7: *reinterpret_cast<QString*>(_v) = _t->monthlyBudget(); break;
        case 8: *reinterpret_cast<QString*>(_v) = _t->profilePic(); break;
        case 9: *reinterpret_cast<CalendarBridge**>(_v) = _t->calendar(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setUserID(*reinterpret_cast<int*>(_v)); break;
        case 1: _t->setSupabaseUserId(*reinterpret_cast<QString*>(_v)); break;
        case 2: _t->setUserName(*reinterpret_cast<QString*>(_v)); break;
        case 3: _t->setFirstName(*reinterpret_cast<QString*>(_v)); break;
        case 4: _t->setLastName(*reinterpret_cast<QString*>(_v)); break;
        case 5: _t->setEmail(*reinterpret_cast<QString*>(_v)); break;
        case 6: _t->setPassword(*reinterpret_cast<QString*>(_v)); break;
        case 7: _t->setMonthlyBudget(*reinterpret_cast<QString*>(_v)); break;
        case 8: _t->setProfilePic(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *User::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *User::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN4UserE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int User::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void User::userIDChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void User::supabaseUserIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void User::userNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void User::firstNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void User::lastNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void User::emailChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void User::passwordChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void User::monthlyBudgetChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void User::profilePicChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void User::userDataLoaded()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void User::userDataSaved()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void User::userDataError(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}
QT_WARNING_POP
