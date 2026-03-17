#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    char input[200];
    char original[200];

    char history[100][200];
    int count = 0;

    // LOGIN SYSTEM
    char pass[20];
    printf("Enter Password: ");
    scanf("%s", pass);
    getchar();

    if(strcmp(pass,"1234") != 0)
    {
        printf("Access Denied\n");
        return 0;
    }

    printf("\n=========================================\n");
    printf(" AI ASSISTED FILE SYSTEM SHELL\n");
    printf("=========================================\n");

    while(1)
    {
        printf("AFS@system:~$ ");

        fgets(input, sizeof(input), stdin);

        input[strcspn(input,"\n")] = 0;

        strcpy(original, input);

        char *command = strtok(input," ");
        char *arg1 = strtok(NULL," ");
        char *arg2 = strtok(NULL," ");

        if(command == NULL)
            continue;

        // SAVE HISTORY
        if(count < 100)
        {
            strcpy(history[count], original);
            count++;
        }

        // EXIT
        if(strcmp(command,"exit")==0)
        {
            printf("Exiting...\n");
            break;
        }

        // ===============================
        // AI COMMAND SUGGESTIONS
        // ===============================
        else if(strcmp(command,"crete")==0)
            printf("Did you mean: create ?\n");
        else if(strcmp(command,"reed")==0)
            printf("Did you mean: read ?\n");
        else if(strcmp(command,"delte")==0)
            printf("Did you mean: delete ?\n");

        // ===============================
        // CHAT-LIKE ASSISTANT (MAIN)
        // ===============================
        else if(strcmp(command,"ask")==0)
        {
            // GREETINGS
            if(strstr(original,"hello") || strstr(original,"hi"))
            {
                printf("Assistant: Hello! How can I assist you?\n");
            }

            // GENERAL CAPABILITY
            else if(strstr(original,"what can you do"))
            {
                printf("Assistant: I can help with file operations like create, read, write, delete and more.\n");
            }

            // COMMAND HELP
            else if(strstr(original,"create"))
            {
                printf("Assistant: Use command → create filename\n");
            }
            else if(strstr(original,"read"))
            {
                printf("Assistant: Use command → read filename\n");
            }
            else if(strstr(original,"write"))
            {
                printf("Assistant: Use command → write filename\n");
            }
            else if(strstr(original,"delete"))
            {
                printf("Assistant: Use command → delete filename\n");
            }
            else if(strstr(original,"copy"))
            {
                printf("Assistant: Use command → copy source destination\n");
            }
            else if(strstr(original,"rename"))
            {
                printf("Assistant: Use command → rename old new\n");
            }

            // TROUBLESHOOTING (PRO FEATURE)
            else if(strstr(original,"file not found"))
            {
                printf("Assistant: Use 'list' to check available files.\n");
            }
            else if(strstr(original,"not opening"))
            {
                printf("Assistant: Ensure file exists or create it first.\n");
            }

            else
            {
                printf("Assistant: Sorry, I don't understand your query.\n");
            }
        }

        // ===============================
        // HELP SYSTEM
        // ===============================
        else if(strcmp(command,"help")==0 && arg1 == NULL)
        {
            printf("\nCommands:\n");
            printf("create    read    write\ndelete    rename    copy\n");
            printf("append    list    history\nclear    help    ask\nexit\n\n");
        }

        else if(strcmp(command,"help")==0 && arg1 != NULL)
        {
            if(strcmp(arg1,"create")==0)
                printf("create <file> → create file\n");
            else if(strcmp(arg1,"read")==0)
                printf("read <file> → read file\n");
            else if(strcmp(arg1,"write")==0)
                printf("write <file> → write file\n");
            else
                printf("No help available\n");
        }

        // CLEAR
        else if(strcmp(command,"clear")==0)
        {
            system("clear");
        }

        // CREATE
        else if(strcmp(command,"create")==0)
        {
            if(arg1 == NULL)
            {
                printf("Usage: create <filename>\n");
                continue;
            }

            FILE *fp = fopen(arg1,"w");

            if(fp == NULL)
                printf("Error\n");
            else
                printf("File created\n");

            fclose(fp);
        }

        // WRITE
        else if(strcmp(command,"write")==0)
        {
            if(arg1 == NULL)
            {
                printf("Usage: write <filename>\n");
                continue;
            }

            char data[200];
            FILE *fp = fopen(arg1,"w");

            printf("Enter data: ");
            fgets(data,sizeof(data),stdin);

            fprintf(fp,"%s",data);
            fclose(fp);
        }

        // READ
        else if(strcmp(command,"read")==0)
        {
            FILE *fp = fopen(arg1,"r");
            char ch;

            if(fp == NULL)
            {
                printf("File not found\n");
                continue;
            }

            while((ch=fgetc(fp))!=EOF)
                printf("%c",ch);

            fclose(fp);
        }

        // DELETE
        else if(strcmp(command,"delete")==0)
        {
            remove(arg1);
            printf("File deleted\n");
        }

        // RENAME
        else if(strcmp(command,"rename")==0)
        {
            rename(arg1,arg2);
            printf("Renamed\n");
        }

        // COPY
        else if(strcmp(command,"copy")==0)
        {
            FILE *src = fopen(arg1,"r");
            FILE *dest = fopen(arg2,"w");

            char ch;
            while((ch=fgetc(src))!=EOF)
                fputc(ch,dest);

            fclose(src);
            fclose(dest);

            printf("Copied\n");
        }

        // APPEND
        else if(strcmp(command,"append")==0)
        {
            char data[200];
            FILE *fp = fopen(arg1,"a");

            printf("Enter data: ");
            fgets(data,sizeof(data),stdin);

            fprintf(fp,"%s",data);
            fclose(fp);
        }

        // LIST
        else if(strcmp(command,"list")==0)
        {
            system("ls");
        }

        // HISTORY
        else if(strcmp(command,"history")==0)
        {
            for(int i=0;i<count;i++)
                printf("%d %s\n",i+1,history[i]);
        }

       
        else
{
    // CHAT-LIKE AUTO ASSISTANT

    if(strstr(original,"hello") || strstr(original,"hi"))
    {
        printf("Assistant: Hello! How can I assist you?\n");
    }
    else if(strstr(original,"what can you do"))
    {
        printf("Assistant: I can help with file operations like create, read, write, delete.\n");
    }
    else if(strstr(original,"create"))
    {
        printf("Assistant: Use → create filename\n");
    }
    else if(strstr(original,"read"))
    {
        printf("Assistant: Use → read filename\n");
    }
    else if(strstr(original,"write"))
    {
        printf("Assistant: Use → write filename\n");
    }
    else if(strstr(original,"delete"))
    {
        printf("Assistant: Use → delete filename\n");
    }
    else if(strstr(original,"file not found"))
    {
        printf("Assistant: Use 'list' to check files.\n");
    }
    else
    {
        printf("Command not found\n");
    }
}    
        }
    

    return 0;
}
