#pragma once
#include "User.h"
#include <vector>

class TeachingAssistant : public User
{
private:

    std::vector<unsigned int> supervisedProjects;

private:

    bool managesProject(unsigned int projectId) const;

protected:

    void print(std::ostream& out) const override;

public:

    TeachingAssistant(const std::string& username, const std::string& password);
    TeachingAssistant(unsigned int id, const std::string& username, const std::string& password);

    bool canApproveTask() const override;
    bool canReviewTask() const override;
    bool canModifyPriority() const override;
    bool canManageStages() const override;
};
