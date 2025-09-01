
#include <stdio.h>

int main()
{
    char lang[100];
    char name[100];

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your favorite programming language: ");
    scanf("%s", lang);

    printf("Nama saya %s", name);
    printf("Bahasa Favorit saya %s", lang);

    return 0;
}