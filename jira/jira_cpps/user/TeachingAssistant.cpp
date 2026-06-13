#pragma once
#include "..\..\jira_headers\user\TeachingAssistant.h"

TeachingAssistant::TeachingAssistant(const std::string& username, const std::string& password)
    : User(username, password, UserRole::TeachingAssistant)
{
}

TeachingAssistant::TeachingAssistant(unsigned int id, const std::string& username, const std::string& password)
    : User(id, username, password, UserRole::TeachingAssistant)
{
}

void TeachingAssistant::print(std::ostream& out) const
{
    User::print(out);

    out << "Position: Teaching Assistant\n";
}

bool TeachingAssistant::managesProject(
    unsigned int projectId) const
{
    for (unsigned int currentProject : supervisedProjects)
    {
        if (currentProject == projectId)
        {
            return true;
        }
    }

    return false;
}

bool TeachingAssistant::canApproveTask() const
{
    return true;
}

bool TeachingAssistant::canReviewTask() const
{
    return true;
}

bool TeachingAssistant::canModifyPriority() const
{
    return true;
}

bool TeachingAssistant::canManageStages() const
{
    return true;
}
