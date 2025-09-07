#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_COMMAND_LEN 100
#define MAX_FILES 10
#define MAX_FILENAME_LEN 30

char filesystem[MAX_FILES][MAX_FILENAME_LEN];
int file_count = 0;

void help();
void ls();
void touch(const char* filename);
void clear_screen();

void to_lower(char* str) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

void help() {
    printf("Comandos disponiveis:\n");
    printf("  ls       - Lista os arquivos no diretorio.\n");
    printf("  touch    - Cria um novo arquivo (ex: touch arquivo.txt).\n");
    printf("  clear    - Limpa a tela do console.\n");
    printf("  help     - Exibe esta lista de comandos.\n");
    printf("  exit     - Sai do simulador do sistema operacional.\n");
}

void ls() {
    if (file_count == 0) {
        printf("Diretorio vazio.\n");
    } else {
        printf("Arquivos:\n");
        for (int i = 0; i < file_count; i++) {
            printf(" - %s\n", filesystem[i]);
        }
    }
}
void touch(const char* filename) {
    if (file_count >= MAX_FILES) {
        printf("Erro:Limite de arquivos atingido.\n");
        return;
    }
    
    strncpy(filesystem[file_count], filename, MAX_FILENAME_LEN - 1);
    filesystem[file_count][MAX_FILENAME_LEN - 1] = '\0';
    
    file_count++;
    printf("Arquivo '%s' criado.\n", filename);
}

void clear_screen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

int main() {
    char command[MAX_COMMAND_LEN];
    char* token;
    
    clear_screen();
    printf("--- Simulador de terminal by Pablo Edgardo ---\n");
    printf("Caso Precise, digite 'help' para ver a lista de comandos.\n\n");
    
    while(1) {
        printf("ShellOS_ED<3 ");
        if (fgets(command, sizeof (command), stdin) == NULL) {
            continue;
        }
        
        command[strcspn(command, "\n")] = '\0';
        
        token = strtok(command, " ");
        if (token == NULL) {
            continue;
        }
        
        to_lower(token);
        
        if (strcmp(token, "exit") == 0) {
            printf("adeus, até nunca mais.\n");
            break;
        } else if (strcmp(token, "help") == 0) {
            help();
        } else if (strcmp(token, "ls") == 0) {
            ls();
        } else if (strcmp(token, "touch") == 0) {
            token = strtok(NULL, " ");
            if (token != NULL) {
                touch(token);
            } else {
                printf("Erro: Falta o nome do arquivo. Ex: touch meu_arquivo.txt\n");
            }
        } else if (strcmp(token, "clear") == 0) {
            clear_screen();
        } else {
            printf("Comando nao reconhecido: '%s'. Digite 'help' para ver a lista de comandos.\n", token);
        }
    }
    
    return 0;
}