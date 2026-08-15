#include <stdio.h> 
#include <stdbool.h> 

#define MAX_BOOKS 500

struct book {
    char title[64];
    char author[64];
    int ISBN;
    bool isRead;
};

int main(){

    struct book books[MAX_BOOKS];

    // init all books on the DB as not read for now 
    // until further edit 
    int i=0;
    for (i=0;i<MAX_BOOKS;i++) {
        books[i].isRead=false;
    }

    printf("%d\n",books[0].isRead);
    return 0;
}
