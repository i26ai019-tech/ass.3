#include <stdio.h>

struct book
{
    char name[50];
    int price;
    int pages;
};

void read(struct book *b)
{
    printf("Enter book name: ");
    scanf("%s", b->name);

    printf("Enter price: ");
    scanf("%d", &b->price);

    printf("Enter pages: ");
    scanf("%d", &b->pages);
}

void display(struct book *b)
{
    printf("\nBook Information\n");
    printf("Name = %s\n", b->name);
    printf("Price = %d\n", b->price);
    printf("Pages = %d\n", b->pages);
}

int main()
{
    struct book b;

    read(&b);
    display(&b);

    return 0;
}
