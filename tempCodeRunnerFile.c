#include <stdio.h>

int main() {
    char name[25];
    int roll;
    char addr[25];
    printf("Enter your name: ");
    scanf("%s",&name);

    printf("Enter your roll no: ");
    scanf("%d",&roll);

    printf("Enter your Address: ");
    scanf("%s",&addr);

    printf("Name:");
    puts(name);
    printf("\nRoll No:%d",roll);
    printf("\nAddress:");
    puts(addr);
    return 0;
}