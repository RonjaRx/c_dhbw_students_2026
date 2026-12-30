/*
 * problems.c - Problem-Set 01 (Basics)
 *
 * Implementieren Sie die Funktionen in dieser Datei.
 * Die Aufgabenbeschreibungen stehen in Exercise.md.
 */
#include "problems.h"

/* ---------- Warm-up ---------- */

bool isLeapYear(int year)
{
    // TODO
    (void)year;
    if (year%400 == 0){
            return true;
    }
    else if(((year%4) == 0) && ((year%100) !=0)){
        return true;
        }    
    return false;
}

int sumOfMultiples(int limit)
{
    // TODO
    (void)limit;
    int sum = 0;
    for (int i = 3; i < limit; i++){
        if(i%3==0 || i%5 ==0){
            sum += i;
        }
    }
    
    return sum;
}

int digitSum(int n)
{
    // TODO
    (void)n;
    int q = 0;
    while (n >0){
        q += n%10;
        n = n/10;
    }
    return q;
}

int countDigits(int n)
{
    // TODO
    (void)n;
    int d = 0;
    if(n==0){
        return 1;
    }
    while (n>0){
        
        n=n/10;
        d++;
    }
    return d;
}

/* ---------- Core ---------- */
int power(int x, int y){
    (void)x;
    int e = x;
    (void)y;
    if(y == 0){
        return 1;
    }
    for(int i = 0; i < y-1; i++){
        e = e*x;
    }
    return e;

}
int reverseDigits(int n)
{
    // TODO
    (void)n;
    int rdigit = 0;
    bool neg = n < 0;
    if(neg){
        n*=(-1);
    }

    while(n%10 == 0 && n!=0){
        n = n/10;
    }
    int stellen = countDigits(n)-1;

    while (n>0){
        if(stellen == 0){
            rdigit = rdigit + n%10;
        } else{
            rdigit = rdigit +( (n%10)*power(10, stellen));
        }
        n = n/10;
        stellen --;
    }
    if (neg){
    return -rdigit;
    } else{
        return rdigit;
    }
}

bool isPalindromeNumber(int n)
{
    // TODO
    (void)n;
    int a = reverseDigits(n);
    if(n >=0 && n == a){
        return true;
    }
    return false;
}

int gcd(int a, int b)
{
    // TODO
    (void)a;
    (void)b;
    return -1;
}

bool isPrime(int n)
{
    // TODO
    (void)n;
    return false;
}

int fibonacci(int n)
{
    // TODO
    (void)n;
    return -1;
}

bool isPowerOfTwo(int n)
{
    // TODO
    (void)n;
    return false;
}

/* ---------- Challenge ---------- */

int collatzSteps(int n)
{
    // TODO
    (void)n;
    return -1;
}

int integerSqrt(int n)
{
    // TODO
    (void)n;
    return -1;
}

bool isHappyNumber(int n)
{
    // TODO
    (void)n;
    return false;
}
