#pragma once

#include <stdexcept>
#include <string>
#include "..\..\jira_headers\user\User.h"
#include "..\..\jira_headers\user\UserRole.hpp"

unsigned int User::idGenerator = 1;

User::User(const std::string& loginName, const std::string& password, UserRole userRole)
    :userId(idGenerator++), loginName(loginName), password(password), userRole(userRole)
{

}

User::User(unsigned int userId, const std::string& loginName, const std::string& password, UserRole userRole)
    :userId(userId), loginName(loginName), password(password), userRole(userRole)
{

}

unsigned int User::getId() const
{
    return userId;
}

std::string User::getUsername() const
{
    return loginName;
}

UserRole User::getRole() const
{
    return userRole;
}

bool User::verifyPassword(const std::string& candidate) const
{
    return password == candidate;
}

void User::updatePassword(const std::string& currentPassword, const std::string& newPassword)
{
    if (!verifyPassword(currentPassword))
    {
        throw std::invalid_argument(
            "Invalid current password.");
    }

    password = newPassword;
}

bool User::canCreateTask() const
{
    return false;
}

bool User::canApproveTask() const
{
    return false;
}

bool User::canReviewTask() const
{
    return false;
}

bool User::canModifyPriority() const
{
    return false;
}

bool User::canManageStages() const
{
    return false;
}

bool User::canGradeTasks() const
{
    return false;
}

bool User::canManageUsers() const
{
    return false;
}

bool User::canManageProjects() const
{
    return false;
}

bool User::canSaveLoadData() const
{
    return false;
}

void User::print(std::ostream& out) const
{
    out
        << "Profile:\n"
        << "User ID: " << userId << '\n'
        << "Username: " << loginName << '\n'
        << "Role: " << roleToString(userRole) << '\n';
}

void User::serialize(std::ostream& out) const
{
    out << userId << '\n';
    out << loginName << '\n';
    out << password << '\n';
    out << static_cast<int>(userRole) << '\n';
}

std::ostream& operator<<(
    std::ostream& out,
    const User& user)
{
    user.print(out);
    return out;
}