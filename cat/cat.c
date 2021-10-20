/*
** EPITECH PROJECT, 2021
** TASK 01 - CAT
** File description:
** Displays into the consol the contens of several files.
*/
#include <unistd.h>
#include <fcntl.h>
 
int main()
{
   int n;
   char c;
 
   n = open("test.txt", O_CREAT, 777);
   write(n, &c, 1);
   return 0;
}
