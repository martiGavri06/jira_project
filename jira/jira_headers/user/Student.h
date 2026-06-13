#pragma once
#include "User.h"
#include <vector>
#include <string>

class Student : public User
{
private:

    std::vector<unsigned int> enrolledProjects;

    struct Statistics
    {
        int completedTasks = 0;
        int activeTasks = 0;
        int score = 0;
    };

    Statistics stats;

private:

    bool containsProject(unsigned int projectId) const;

protected:

    void print(std::ostream& out) const override;

public:

    Student(
        const std::string& username,
        const std::string& password);

    Student(
        unsigned int id,
        const std::string& username,
        const std::string& password);

    Student(
        unsigned int id,
        const std::string& username,
        const std::string& password,
        int completed,
        int inProgress,
        int score);

    bool canCreateTask() const override;

    void joinProject(unsigned int projectId);

    bool isJoinedToProject(unsigned int projectId) const;

    const std::vector<unsigned int>&
        getJoinedProjectIds() const;

    void markTaskStarted();

    void markTaskCompleted(int taskPoints);

    int getCompletedTasksCount() const;

    int getInProgressTasksCount() const;

    int getPerformanceScore() const;

    void serialize(std::ostream& out) const override;
};
