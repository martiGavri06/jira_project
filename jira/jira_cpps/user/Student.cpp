#pragma once
#include "..\..\jira_headers\user\Student.h"

Student::Student(const std::string& username, const std::string& password): User(username, password, UserRole::Student)
{
}

Student::Student(unsigned int id, const std::string& username, const std::string& password)
    : User(id, username, password, UserRole::Student)
{
}

Student::Student(
    unsigned int id,
    const std::string& username,
    const std::string& password,
    int completed,
    int inProgress,
    int score)
    : User(id, username, password, UserRole::Student)
{
    stats.completedTasks = completed;
    stats.activeTasks = inProgress;
    stats.score = score;
}

void Student::print(std::ostream& out) const
{
    User::print(out);

    out << "Completed tasks: "
        << stats.completedTasks
        << '\n';

    out << "Active tasks: "
        << stats.activeTasks
        << '\n';

    out << "Performance score: "
        << stats.score
        << '\n';
}

bool Student::canCreateTask() const
{
    return true;
}

bool Student::containsProject(unsigned int projectId) const
{
    return std::find(
        enrolledProjects.begin(),
        enrolledProjects.end(),
        projectId)
        != enrolledProjects.end();
}

void Student::joinProject(unsigned int projectId)
{
    if (!containsProject(projectId))
    {
        enrolledProjects.push_back(projectId);
    }
}

bool Student::isJoinedToProject(unsigned int projectId) const
{
    return containsProject(projectId);
}

const std::vector<unsigned int>&
Student::getJoinedProjectIds() const
{
    return enrolledProjects;
}

void Student::markTaskStarted()
{
    ++stats.activeTasks;
}

void Student::markTaskCompleted(int taskPoints)
{
    if (taskPoints < 0)
    {
        throw std::invalid_argument(
            "Negative task points.");
    }

    if (stats.activeTasks > 0)
    {
        --stats.activeTasks;
    }

    ++stats.completedTasks;
    stats.score += taskPoints;
}

int Student::getCompletedTasksCount() const
{
    return stats.completedTasks;
}

int Student::getInProgressTasksCount() const
{
    return stats.activeTasks;
}

int Student::getPerformanceScore() const
{
    return stats.score;
}

void Student::serialize(std::ostream& out) const
{
    User::serialize(out);

    out << enrolledProjects.size() << '\n';

    for (unsigned int projectId : enrolledProjects)
    {
        out << projectId << ' ';
    }

    out << '\n';

    out << stats.completedTasks << '\n'
        << stats.activeTasks << '\n'
        << stats.score << '\n';
}
