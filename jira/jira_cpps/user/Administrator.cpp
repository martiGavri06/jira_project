#pragma once
#include "../../jira_headers/user/Administrator.h"

Administrator::Administrator(const std::string& username, const std::string& password): 
    User(username, password, UserRole::Administrator)
{
}

Administrator::Administrator(unsigned int id, const std::string& username, const std::string& password): 
    User(id, username, password, UserRole::Administrator)
{
}

void Administrator::print(std::ostream& out) const
{
    User::print(out);
    out << "Position: Administrator\n";
}

bool Administrator::canManageUsers() const
{
    return true;
}

bool Administrator::canManageProjects() const
{
    return canManageUsers();
}

bool Administrator::canSaveLoadData() const
{
    return canManageProjects();
}