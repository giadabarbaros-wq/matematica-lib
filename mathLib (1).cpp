#include "mathLib.h"
int add( int a, int b) {
    return a+b;
}
int substraction (int a, int b) {
    return a-b;
}
int multiply (int a, int b) {
    return a*b;
}
int divide (int a, int b){
    return a/b;
}
int max (int a, int b) {
    if (a>b){
    return a;
    }
    if (b>a) {
    return b;
    }
}
int min (int a, int b) {
    if (a>b){
    return b;
    }
    if(b>a){
    return a;
    }
}
int absolute (int a) {
    if (0<a) {
    return a;
    }
    else {
    return a+-1;
    }
}
int square_root (int a) {
    return square root a;
}
