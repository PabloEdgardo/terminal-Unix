#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_COMANDO_LEN 100
#define MAX_FILES 10
#define MAX_FILENAME_LEN 30

char filesystem[MAX_FILES][MAX_FILENAME_LEN];
int file_count = 0;

void help();
void ls();
void touch(const char* filename);
void clear_screen();

void to_lower(char* str) {
    for (int i = 0; str[i]; i++)
    {
        str[i] = tolower(str[i]);
    }
}

void help() {
    printf("comandos disponiveis:\n");
    printf("    ls      - lista os arquivos do diretorio \n");
    printf("    touch   - cria um novo arquivo (ex: touch arquivo.txt) \n");
    printf("    clear   - limpa a tela do console \n");
    printf("    help    - exibe esta lista de comandos \n");
    printf("    exit    - sai do simulador do sistema operacional");
}

void ls() {
    if (file_count == 0)
    {
        printf("diretorio vazio. \n");
    } else {
        printf("diretorio vazio \n");
        for (int i = 0; i < file_count; i++)
        {
            printf(" - %s\n", filesystem[i]);
        }
        
    }
    
}

void touch(const char* filename) {
    if (file_count >= MAX_FILES)
    {
        
    }
    
}