#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100], str2[100], temp[100];
    int choice, vowels, consonants;

    printf("Enter a string: ");
    gets(str);  // for simplicity

    do {
        printf("\n===== STRING UTILITY BOX =====\n");
        printf("1. Find Length\n");
        printf("2. Copy String\n");
        printf("3. Compare Strings\n");
        printf("4. Concatenate Strings\n");
        printf("5. Reverse String\n");
        printf("6. Check Palindrome\n");
        printf("7. Count Vowels & Consonants\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();  // clear newline

        switch (choice) {
            case 1:
                printf("Length = %d\n", strlen(str));
                break;

            case 2:
                strcpy(temp, str);
                printf("Copied String = %s\n", temp);
                break;

            case 3:
                printf("Enter another string: ");
                gets(str2);
                if (strcmp(str, str2) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are not equal.\n");
                break;

            case 4:
                printf("Enter string to add: ");
                gets(str2);
                strcat(str, str2);
                printf("After concatenation: %s\n", str);
                break;

            case 5:
                strcpy(temp, str);
                strrev(temp);
                printf("Reversed string: %s\n", temp);
                break;

            case 6:
                strcpy(temp, str);
                strrev(temp);
                if (strcmp(str, temp) == 0)
                    printf("Palindrome string.\n");
                else
                    printf("Not a palindrome.\n");
                break;

            case 7:
                vowels = consonants = 0;
                for (int i = 0; str[i] != '\0'; i++) {
                	
                	
                    char ch = str[i];
                    
                    
                    if (isalpha(ch)) {
                        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
                            vowels++;
                        else
                            consonants++;
                    }
                }
                
                
                printf("Vowels = %d, Consonants = %d\n", vowels, consonants);
                break;

            case 8:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 8);
    
    

    return 0;
}