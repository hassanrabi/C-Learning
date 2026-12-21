#include <stdio.h>

typedef struct date{
    int dd;
    int mm;
    int yyyy;
} Date;

// Function for Comparison
int compare(Date d1, Date d2){
    if(d1.dd == d2.dd && d1.mm == d2.mm && d1.yyyy == d2.yyyy){
        return 0;
    }
    if(d1.dd > d2.dd){
        return 1;
    }
    if(d1.dd < d2.dd){
        return -1;
}
    else if(d1.mm > d2.mm){
        return 1;
    }
    else if(d1.mm < d2.mm){
        return -1;
    }
    else if(d1.yyyy > d2.yyyy){
        return 1;
    }
    else if(d1.yyyy < d2.yyyy){
        return -1;
    }
}
int main() {

    Date d1 = {15, 4, 2010};
    Date d2 = {29, 5, 2010};

    printf("Signal is %d", compare(d1, d2));
    return 0;
}