#pragma once
#include <string>
#include <ctime>
#include <iostream>

class Comment
{
private:

    unsigned int creatorId;

    std::string content;
    std::time_t creationTime;

protected:

    void print(std::ostream& out) const;

public:

    Comment(unsigned int creatorId, const std::string& content);
    Comment(unsigned int creatorId, const std::string& content, std::time_t creationTime);

    unsigned int getCreatorId() const;

    const std::string& getContent() const;

    std::time_t getCreationTime() const;

    void serialize(std::ostream& out) const;

    friend std::ostream& operator<<(std::ostream& out, const Comment& comment);
};