#include <stdio.h>


void clearStdin()
{
    int clean;
    clean = getchar();
    while (clean != '\n')
    {
        clean = getchar();
    }
}

char *valueChange(char c){ // Char's pointers
    if ((c == 80 || c == 112))
    {
        return "Papier";
    }
    else if ((c == 83 || c == 115))
    {
        return "Ciseaux";
    }
    else
    {
        return "Pierre";
    }
    
}