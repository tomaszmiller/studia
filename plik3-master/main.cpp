#include <iostream>
#include <cstdio>
#include <cstring>

void tolower(char *text);
void toupper(char *text);
int howlong(char *text);

void usage(char *programName) {
    printf("Uzycie: %s <operacja> <tekst>\n", programName);
    printf("Dostepne operacje:\n");
    printf("\tlower  - zamienia na male litery\n");
    printf("\tupper  - zamienia na duze litery\n");
    printf("\tlength - liczy dlugosc tekstu\n");
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        usage(argv[0]);
        return 1;
    }

    char* operacja = argv[1];
    char* tekst = argv[2];

    if (strcmp(operacja, "lower") == 0) {
        tolower(tekst);
        printf("Wynik: %s\n", tekst);
    }
    else if (strcmp(operacja, "upper") == 0) {
        toupper(tekst);
        printf("Wynik: %s\n", tekst);
    }
    else {
        printf("Blad: Nieznana operacja '%s'\n", operacja);
        usage(argv[0]);
        return 1;
    }

    return 0;
}



void tolower(char *text) {
    while (*text) {
        if ('A' <= *text && *text <= 'Z') {
            *text += ('a' - 'A');
        }
        text++;
    }
}

void toupper(char *text) {
    while (*text) {
        if ('a' <= *text && *text <= 'z') {
            *text += ('A' - 'a');
        }
        text++;
    }
}

int howlong(char *text) {
    int size = 0;
    while (*text) {
        size++;
        text++;
    }
    return size;
}