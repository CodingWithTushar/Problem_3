#include <stdio.h>
#include <string.h>

int main() {
    char name[100],name1[100],name2[100];
    char temp[1000];
    int i,voters;
    
    printf("Enter the names of candidates:\n");
    scanf("%s %s %s", name,name1,name2);
    
    printf("Numbers of the Voters: ");
    scanf("%d",&voters);
    
    for(i=0;i < voters;i++){
        printf("Vote:");
        scanf("%s",temp);
        
        if (strcmp(temp, name) != 0 && strcmp(temp, name1) != 0 && strcmp(temp, name2) != 0) {
            printf("Invalid Vote!\n");
        } else {
            printf("Vote accepted for %s\n", temp);
        }
    }

    return 0;
}