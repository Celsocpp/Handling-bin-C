#include <stdio.h> 
#include <stdlib.h> 
#include <string.h>

struct header
{
    int studentcount;
    int coursecount;
    int enrollmentcount;
};

struct student 
{
    int stud_id;
    char flags;
    char name_st[23];
    int age_st; 
};

int main(int argc, char const *argv[])
{
    if (argc != 4) {
        perror("Hay un error en parametros requeridos");
        return 1;
    
    }
    const char *filebin=argv[1];
    int agemin=atoi(argv[2]);
    int agemax=atoi(argv[3]);
    
    FILE *reader= fopen(filebin, "rb");
    if (!reader)
    {
        perror("No se pudo abrir el archivo");
        return 1;
    }
    struct header sh;
    
    fseek(reader, sizeof(unsigned short), SEEK_SET);
    fread(&sh, sizeof(sh), 1, reader);
    
    struct student s[sh.studentcount];
   
    fread(&s, sizeof(s), 1, reader);

    printf("%-22s  %-5s  %-7s\n", "Nombre", "Edad", "Género");

    for (int i = 0; i < sh.studentcount; i++)
    {
        int age=s[i].age_st;
        if (age >= agemin && age <= agemax) 
        {
           
            char *gender = (s[i].flags & 0x80) ? "Femenino" : "Masculino";
            printf("%-22s  %-5u  %-5s\n", s[i].name_st, age, gender);
 
        }
    }
    
    
    fclose(reader);


    return 0;
}
