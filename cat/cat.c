/*
** EPITECH PROJECT, 2021
** TASK 01 - CAT
** File description:
** Displays into the consol the contens of several files.
*/
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
    int i;
    char c;
    char buf;
    
    fichier = open("test.txt", O_RDONLY);
    read(fichier, zone, 50);
    //close(fichier);
    return 0;
}
