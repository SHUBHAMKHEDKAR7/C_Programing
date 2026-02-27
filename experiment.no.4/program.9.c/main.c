#include <stdio.h>


enum Day {
    Sunday = 1,
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday
};

int main() {
    enum Day today;
    
    today = Wednesday;

    
    printf("The value of today (Wednesday) is: %d\n", today);


}