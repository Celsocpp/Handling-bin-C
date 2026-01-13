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

struct course
{
    int course_id;
    char course_name[32];
    int hours_cr;
};

struct enrollment
{
    int stud_id;
    int course_id;
    int year;
    int semester;
};


int main(int argc, char const *argv[])
{
     if (argc != 2) {
        perror("Hay un error en parametros requeridos");
        return 1;
    }
    
    const char *filebin=argv[1];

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
    struct course cour[sh.coursecount];
    struct enrollment en[sh.enrollmentcount];
    
    fread(&s, sizeof(s), 1, reader);
     
    fread(&cour, sizeof(cour), 1, reader);
     
    fread(&en, sizeof(en), 1, reader);
    
    printf("%-32s    %-10s  \n", "Course Name", "Average Age");

    for (int i = 0; i < sh.coursecount; i++)
    {
        int sumage=0, count=0;
        for (int j = 0; j < sh.enrollmentcount; j++)
        {
            if (en[j].course_id==cour[i].course_id)
            {
                for (int k = 0; k < sh.studentcount; k++)
                {
                    if (s[k].stud_id==en[j].stud_id)
                    {
                        sumage += s[k].age_st;
                        count++;
                        break;
                    }
                
                }

            }

       
        
        }
         if (count > 0) 
        {
            printf("%-32s    %.1f\n", cour[i].course_name, (float)sumage / count);
        } else 
        {
            printf("%-32s    Sin estudiantes inscritos\n", cour[i].course_name);
        }
    }

    return 0;
}
