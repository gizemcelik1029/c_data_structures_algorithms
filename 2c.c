#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define size 5

int top =-1;
int stack[size];

//Fonksiyonlar
void push();
int pop();
int peek();
bool isEmpty();
bool isFull();
void show();

int main () {
    int choice;
    while(1) {
        printf("0.Exit\n 1.Push\n 2.Pop \n 3.Peek\n 4.Show \n Secim:");
        scanf_s("d", &choice);

        switch (choice) {
            case 0:
               exit(0);
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                show();
                break;
            default:
                printf("Yanlis secim");
        }
    }
    return 0;
}

void push() {
    if(isFull()) {
        printf(" Stack dolu. Eleman eklenemez.");
    }
    else {
        int x;
        printf("eklemek istediğiniz değeri girin");
        scanf_s("%d",&x);

        top = top + 1;
        stack[top] = x;
    }
}
// Stackten eleman silme
int pop() {
    if(isEmpty()) {
        printf("stack bos,silinecek eleman yok");
    }
    else {
        int x= Stack[top];
        printf("d eleman silindi\n", x);
        top = top - 1;
        return x;
    }
    return -1;
}
\\Stackteki en ustteki elemanı göster
int peek() {
    if(isEmpty()) {
        printf(" Stack boş ,silinecek eleman yok")
        return -1;
    }
    else {
        int x =stack[top];
        printf("Stackteki en üstteki elemanı sil")
        return x;
    }
}
//Stack bos mu
bool isEmpty() {
    if (top == -1) {
        printf("Stack bos\n");
        return true;
    }
    else {
        printf("Stack bos degil\n");
        return false;
    }
}
//Stack dolu mu
bool isFull() {
    return top == size - 1;
}
void show() {
    if(top== -1) {
        printf("Stack bos\n");
    }
    else {
        printf("Stackteki elemanlar:\n");
        for(inr i = top; i>= 0; --i) {
            printf("d\n", stack[i]);
        }
    }
}
int count() {

    return top + 1;
}
int sumStack() {
    int sum = o;
    for(int i=0; i<= top; i++)
         sum = sum + stack[i];
    return sum;
}