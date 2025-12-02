#include "derivative.h"

char** parse(char* line, const char* delim){
    char* token = strtok(line, delim);
    char** args = malloc(sizeof(char*) * 16);
    size_t index = 0;

    while(token != NULL){
        args[index++] = token;
        token = strtok(NULL, delim);
    }
    args[index] = NULL;
    return args;
}


double derivative(char** terms, double x){
    double sum = 0;

    for (size_t i = 0; terms[i] != NULL; i++){
        char* term_copy = strdup(terms[i]); 
        char** parts = parse(term_copy, "^");

        double coeff = 0;
        double exponent = 0;

        
        char* x_pos = strchr(parts[0], 'x');
        if (x_pos){
            if (x_pos == parts[0]) 
                coeff = 1;
            else {
                char temp = *x_pos;
                *x_pos = '\0';
                coeff = atof(parts[0]);
                *x_pos = temp;
            }
        } else { 
            coeff = atof(parts[0]);
            exponent = 0;
        }

        
        if (parts[1]) 
            exponent = atof(parts[1]);
        else if (x_pos) 
            exponent = 1;

        if (exponent != 0){
            double h = 0.00001;
            sum += coeff * (pow(x + h, exponent) - pow(x, exponent))/h;
        }

        free(parts);
        free(term_copy);
    }

    return sum;
}

