#pragma once
#include <string>
#include "UserRole.hpp"
#include <ostream>

class User
{
private:

    unsigned int userId;
    static unsigned int idGenerator;

    std::string loginName;
    std::string password;
    UserRole userRole;

protected:

    virtual void print(std::ostream& out) const;

public:

    User(const std::string& loginName, const std::string& password, UserRole userRole);
    User(unsigned int userId, const std::string& loginName, const std::string& password, UserRole userRole);

    virtual ~User() = default;
    unsigned int getId() const;
    std::string getUsername() const;
    UserRole getRole() const;

    bool verifyPassword(const std::string& candidate) const;
    void updatePassword(const std::string& currentPassword, const std::string& newPassword);

    virtual bool canCreateTask() const;
    virtual bool canApproveTask() const;
    virtual bool canReviewTask() const;
    virtual bool canModifyPriority() const;
    virtual bool canManageStages() const;
    virtual bool canGradeTasks() const;
    virtual bool canManageUsers() const;
    virtual bool canManageProjects() const;
    virtual bool canSaveLoadData() const;
    virtual void serialize(std::ostream& out) const;

    friend std::ostream&operator<<(std::ostream& out,const User& user);
};