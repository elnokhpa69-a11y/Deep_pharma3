#ifndef DEEP_PHARMA_USERS_H
#define DEEP_PHARMA_USERS_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct User
    {
        int id;
        std::string username;
        std::string fullName;
        std::string passwordHash;
        int roleId;
        bool active;

        User() : id(0), roleId(0), active(true) {}
    };

    struct Permission
    {
        std::string code;
        std::string description;
    };

    struct Role
    {
        int id;
        std::string name;
        std::vector<Permission> permissions;

        Role() : id(0) {}
    };

    class UsersManager
    {
    public:
        bool CreateUser(const User& user);
        bool UpdateUser(const User& user);
        bool DeleteUser(int userId);
        bool Authenticate(
            const std::string& username,
            const std::string& password,
            User& user);
        bool ChangePassword(int userId, const std::string& newPassword);
        bool HasPermission(int userId, const std::string& permissionCode);
        bool GetUsers(std::vector<User>& users);
        bool GetRoles(std::vector<Role>& roles);
    };
}

#endif
