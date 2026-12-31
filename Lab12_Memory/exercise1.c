#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#ifdef _MSC_VER
#include <crtdbg.h>
#endif

struct Weapon {
    char* name;
    int attack_score;
    int defence_score;
};

typedef struct Weapon Weapon;

void makeBasicWeapon(Weapon* weapon) {
    weapon->name = (char*)malloc(sizeof(char) * (strlen("Wood stick") + 1));
    if (!weapon->name) exit(EXIT_FAILURE);
    strcpy(weapon->name, "Wood stick");
    weapon->attack_score = 1;
    weapon->defence_score = 0;
}

struct User {
    char* name;
    int age;
    int id;
    Weapon *weapon;
};

typedef struct User User;
int g_id_cnt = 0;

void putUserInfo(User* user, char *buf, int *age) {
    int name_length = strlen(buf);
    user->name = (char*)malloc(sizeof(char) * name_length + 1);
    if (!user->name) exit(EXIT_FAILURE);
    strcpy(user->name, buf);

    user->age = *age;
    user->id = g_id_cnt++;

    user->weapon = (Weapon*)malloc(sizeof(Weapon));
    if (!user->weapon) exit(EXIT_FAILURE);
    makeBasicWeapon(user->weapon);
}

void clearWeapon(Weapon* weapon) {
    if (weapon != NULL) {
        free(weapon->name);
    }
}

void clearUser(User* user) {
    if (user != NULL) {
        clearWeapon(user->weapon);
        free(user->weapon);
        free(user->name);
    }
}

void changeWeapon(User* user) {
    char buf[20];
    int w_att, w_def;
    printf("Type name (less than 20):");
    if (scanf(" %19[^\n]", buf) != 1) return;
    printf("Type attack score:");
    if (scanf(" %d", &w_att) != 1) return;
    printf("Type defense score:");
    if (scanf(" %d", &w_def) != 1) return;

    clearWeapon(user->weapon);
    free(user->weapon);
    user->weapon = (Weapon*)malloc(sizeof(Weapon));
    if (!user->weapon) exit(EXIT_FAILURE);
    Weapon* wp = user->weapon;

    int name_length = strlen(buf);
    wp->name = (char*) malloc(sizeof(char) * name_length + 1);
    if (!wp->name) exit(EXIT_FAILURE);
    strcpy(wp->name, buf);

    wp->attack_score = w_att;
    wp->defence_score = w_def;
}

void actionKey1(User** users, int* user_cnt) {
    char buf[20];
    int age;
    printf("Type name (less than 20):");
    if (scanf(" %19[^\n]", buf) != 1) return;
    printf("Type age:");
    if (scanf(" %d", &age) != 1) return;

    User *tmp = realloc(*users, sizeof(User) * (*user_cnt + 1));
    if (!tmp) return;
    *users = tmp;
    *user_cnt += 1;
    putUserInfo(&(*users)[*user_cnt - 1], buf, &age);
}

void actionKey2(User** users, int* user_cnt) {
    int c;
    printf("choose a character to be deleted:");
    if (scanf(" %d", &c) != 1) return;

    if (c < 0 || c >= *user_cnt) return;
    clearUser(&(*users)[c]);
    --*user_cnt;
    for (int i = c; i < *user_cnt; i++)
        (*users)[i] = (*users)[i + 1];
    if (*user_cnt == 0) {
        free(*users);
        *users = NULL;
    }
}

void actionKey3(User** users, int* user_cnt) {
    int c;
    printf("choose a character whose weapon is going to be modified:");
    if (scanf(" %d", &c) != 1) return;

    if (c < 0 || c >= *user_cnt) return;
    changeWeapon(&(*users)[c]);
}

void displayUsers(User *users, int user_cnt) {
    printf("******************************************\n%d users in Sogang RPG.\n", user_cnt);

    for (int i = 0; i < user_cnt;  i++) {
        printf("%d. name: %s,age: %d, id: %d, weapon: %s (A:%d, D: %d)\n", i, users[i].name, users[i].age, users[i].id, users[i].weapon->name, users[i].weapon->attack_score , users[i].weapon->defence_score);
    }
    printf("******************************************\n");
}

int main(void) {
#ifdef _MSC_VER
    _CrtSetReportMode(_CRT_ERROR, _CRTDBG_MODE_DEBUG);
#endif
    char c;

    User* users = NULL;
    int user_cnt = 0;

    while (1) {
        displayUsers(users, user_cnt);
        printf("Welcome to Sogang RPG.\n1. Create a new character.\n2. Delete a character.\n3. Change a weapon\n4. quit the program\nPress key:");
        if (scanf(" %c", &c) != 1) c = '4';

        switch (c) {
        case '1':

            actionKey1(&users, &user_cnt);

            break;
        case '2':

            actionKey2(&users, &user_cnt);
            break;
        case '3':
            actionKey3(&users, &user_cnt);
            break;
        case '4':
            for (int i = 0; i < user_cnt; i++) {
                clearUser(&users[i]);
            }
            free(users);
#ifdef _MSC_VER
    _CrtDumpMemoryLeaks();
#endif
            return 0;
        default:
            printf("Please press the right one.\n");
        }
    }
}
