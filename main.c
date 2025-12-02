#include "derivative.h"

int main(void){
    char* line = NULL;
    size_t buffer = 0;

    printf("Enter the polynomial: ");
    getline(&line, &buffer, stdin);
    line[strlen(line) - 1] = '\0';

    printf("Enter the value you want the derivative at: ");
    double x;
    scanf("%lf", &x);
    char** args = parse(line, " ");
    double der = derivative(args, x);

    printf("The derivative of the function at point %lf is: %.2lf\n",x, der);


    return 0;
}