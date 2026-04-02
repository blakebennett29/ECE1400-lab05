#include <stdio.h>

int main() {
    for (int i = 1; i <= 18; i++){
        if (i % 3 != 0){
            printf("Weber State!\n");
        } else if (i % 6 != 0){
            printf("Great, Great, Great!\n");
        } else {
            printf("Go Weber!\n");
        }
    }
    return 0;
}