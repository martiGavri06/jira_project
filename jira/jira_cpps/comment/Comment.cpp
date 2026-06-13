#pragma once
#include "..\..\jira_headers\comment\Comment.h"
#include <ctime>

Comment::Comment(unsigned int creatorId,
    const std::string& content):
    creatorId(creatorId),
    content(content),
    creationTime(std::time(nullptr))
{
}

Comment::Comment(
    unsigned int creatorId,
    const std::string& content,
    std::time_t creationTime)
{
    this->creatorId = creatorId;
    this->content = content;
    this->creationTime = creationTime;
}

unsigned int Comment::getCreatorId() const
{
    return creatorId;
}

const std::string& Comment::getContent() const
{
    return content;
}

std::time_t Comment::getCreationTime() const
{
    return creationTime;
}

void Comment::serialize(std::ostream& out) const
{
    out << creatorId << '\n';
    out << content << '\n';
    out << creationTime << '\n';
}

void Comment::print(std::ostream& out) const
{
    out << "Comment:\n";

    out << "Creator: "
        << creatorId
        << '\n';

    out << "Content: "
        << content
        << '\n';

    out << "Time of creation: "
        << creationTime
        << '\n';
}

std::ostream& operator<<(std::ostream& out, const Comment& comment)
{
    comment.print(out);
    return out;
}


