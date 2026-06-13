#pragma once
#include <string>
#include <stdexcept>

enum class UserRole
{
    Student,
    TeachingAssistant,
    Lecturer,
    Administrator
};

inline UserRole stringToRole(const std::string& role)
{
    if (role == "Student")
    {
        return UserRole::Student;
    }
    else if (role == "TeachingAssistant")
    {
        return UserRole::TeachingAssistant;
    }
    else if (role == "Lecturer")
    {
        return UserRole::Lecturer;
    }
    else if (role == "Administrator")
    {
        return UserRole::Administrator;
    }

    throw std::invalid_argument("Invalid role.");
}

inline std::string roleToString(UserRole role)
{
    switch (role)
    {
    case UserRole::Student:
        return "Student";

    case UserRole::TeachingAssistant:
        return "TeachingAssistant";

    case UserRole::Lecturer:
        return "Lecturer";

    case UserRole::Administrator:
        return "Administrator";

    default:
        return "Unknown";
    }
}