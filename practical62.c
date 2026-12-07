// Topic: Write and read a file
#include <stdio.h>
int main() {
    FILE *fp;
    char text[100];
    fp=fopen("sample.txt","w");
    if(fp==NULL) return 1;
    fprintf(fp,"Hello from C file handling!");
    fclose(fp);

    fp=fopen("sample.txt","r");
    if(fp==NULL) return 1;
    fgets(text,sizeof(text),fp);
    printf("%s",text);
    fclose(fp);
    return 0;
}
