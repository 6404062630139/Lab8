#include <stdio.h>

int findMax(int num[], int size);
void printAr(int myAr[], int size);
void addthree(int number[], int size, int pos[][2], int psize);

int main() {

    int number[5] = {20,50,100,199,9};
    int max;

    printf("Original Array:\n");
    printAr(number, 5);

    max = findMax(number, 5);
    printf("\nMaximum of these numbers is %d\n", max);
  
    printf("\nArray After findMax (check index 0 changed):\n");
    printAr(number, 5);
  
    int pos[2][2] = {
        {1, 10},   
        {3, 5}     
    };

    addthree(number, 5, pos, 2);

    printf("\nArray After addthree:\n");
    printAr(number, 5);

    return 0;
}

void printAr(int myAr[], int size) {
    int i;
    for(i = 0; i < size; i++) {
        printf("number[%d] : %d\n", i, myAr[i]);
    }
}

int findMax(int num[], int size) {
    int i;
    int maximum = num[0];

    for(i = 1; i < size; i++) {
        if(num[i] > maximum) {
            maximum = num[i];
        }
    }

    num[0] = 555;

    return maximum;
}

void addthree(int number[], int size, int pos[][2], int psize) {

    int i;

    for(i = 0; i < psize; i++) {

        int index = pos[i][0];
        int value = pos[i][1];

        if(index >= 0 && index < size) {
            number[index] += value;
        }
    }
}

