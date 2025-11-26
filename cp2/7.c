//array of pointers to structure
#include <stdio.h>

struct book {
    int id;
    char title[20];
    char author[20];
};

int main() {
    struct book b1 = {101, "intro", "Richie"};
    struct book b2 = {102, "story", "aaa"};
    struct book b3 = {103, "fab", "xxx"};

    // array of pointers to structure
    struct book *books[3] = {&b1, &b2, &b3};

    int searchID, i, found = 0;

    printf("Enter book ID to search: ");
    scanf("%d", &searchID);

    for (i = 0; i < 3; i++) {
        if (books[i]->id == searchID) {
            found = 1;
            printf("\nBook found!\n");
            printf("ID = %d\n", books[i]->id);
            printf("Title = %s\n", books[i]->title);
            printf("Author = %s\n", books[i]->author);
        }
    }

    if (!found)
        printf("Book not found.\n");

    return 0;
}

output
Enter book ID to search: 102

Book found!
ID = 102
Title = story
Author = aaa


=== Code Execution Successful ===