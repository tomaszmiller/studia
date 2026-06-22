#include <iostream>
void tolower(char *text);
void toupper (char *text);
int howlong (char *text);

int main ( ) {
    while (true) {
        char text[80];
        printf ("podaj text\n");
        fgets(text, 80, stdin);
        text[howlong(text)-1] = 0;
        if (!text[0]) {
            break;
        }
        printf ("%s\n", text);
        tolower (text);
        printf ("%s\n", text);
        toupper(text);
        printf ("%s\n", text);
        printf ("%d\n", howlong(text));


    }
}
void tolower(char *text)
{
    while (*text) {
        if ('A' <= *text && *text <= 'Z') {
            *text += ('a' - 'A');
        }
        text++;
    }
}
void toupper (char *text) {



    while (*text) {



        if ('a' <= *text && *text <= 'z') {
            *text += ('A' - 'a');
        }
        text++;
    }
}
int howlong (char *text) {

    int size = 0;
    while (*text) {
        size++;
        text++;

    }


    return size; }