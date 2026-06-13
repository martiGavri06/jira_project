#pragma once
#include "..\..\jira_headers\user\Lecturer.h"
#include "..\..\jira_headers\user\UserRole.hpp"

Lecturer::Lecturer(const std::string& username, const std::string& password):
    User(username, password, UserRole::Lecturer)
{
}

Lecturer::Lecturer(unsigned int id, const std::string& username, const std::string& password): 
    User(id, username, password, UserRole::Lecturer)
{
}

void Lecturer::print(std::ostream& out) const
{
    User::print(out);
    out << "Position: Lecturer\n";
}

bool Lecturer::canApproveTask() const
{
    return canReviewTask();
}

bool Lecturer::canReviewTask() const
{
    return true;
}

bool Lecturer::canModifyPriority() const
{
    return true;
}

bool Lecturer::canManageStages() const
{
    return true;
}

bool Lecturer::canGradeTasks() const
{
    return true;
}

bool Lecturer::canManageProjects() const
{
    return true;
}
