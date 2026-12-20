# include <stdio.h>
#include <string.h>
int main(void){
    char str1[20] = "hello";
    char str2[20] = "wold";
    char str3[20];
    size_t len;
    strcpy(str3 , str1);
    printf("strcpy(str3,str1:) %s\n", str3);
    strcat(str1, str2);
    printf("strcat(str1,str2:) %s\n", str1);
    len = strlen(str1);
    printf("strlen(str1:) %zu\n", len);

return 0;

}