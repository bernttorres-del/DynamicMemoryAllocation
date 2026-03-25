#include <stdio.h>
#include <string.h>

int main() {
    char username[50], password[50];

    printf("Enter username: ");
    scanf("%s", username);

    printf("Enter your password: ");
    scanf("%s", password);

    if(strcmp(username, "admin" ) == 0 && strcmp(password, "1234" ) == 0) {
    printf("Login successful");
    } else {
        printf("Invalid username or password");
    }
    return 0;
}        