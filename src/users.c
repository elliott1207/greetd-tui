#include "users.h"

#include <sys/types.h>
#include <pwd.h>
#include <string.h>
#include <stdio.h>

int get_login_users(char users[][MAX_NAME_LEN]) {
    struct passwd *pw;
    int count = 0;

    setpwent(); // Reset `passwd` file

    while ((pw = getpwent()) != NULL && count < MAX_USERS) {
        // Exlude `root` and nologin users
        if (strcmp(pw->pw_name, "root") != 0 &&
            strstr(pw->pw_shell, "nologin") == NULL &&
            strstr(pw->pw_shell, "false") == NULL &&
            strstr(pw->pw_shell, "sync") == NULL) {
            strncpy(users[count], pw->pw_name, MAX_NAME_LEN-1);
            users[count][MAX_NAME_LEN-1] = '\0';
            count++;
        }
    }

    endpwent(); // Close `passwd` file
    return count;
}
