#ifndef DERIVATIVE_H
#define DERIVATIVE_H

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <math.h>

char** parse(char* line, const char* delim);
double derivative(char** args, double x);

#endif