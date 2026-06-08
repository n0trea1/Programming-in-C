// write a program to multiply 2 numbers.
#include <stdio.h>

int multiply(int a, int b);
void print_message(void);
 
int main(){
    int result = multiply(5,3);
    print_message();
    return 0; 
}

int multiply (int a, int b){
    return a * b;
}

void print_message(void){
    printf("Hello from function!\n");
}