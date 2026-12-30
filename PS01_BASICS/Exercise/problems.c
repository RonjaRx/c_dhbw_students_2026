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
    int c = 0;
    int r = 1;
    if(a == 0 || b == 0){
        return a+b;
    }
    if(b>a){
        c = a;
        a = b;
        b = c;
    }
    
    while (true){
        r = a%b;
       if (r == 0){
        break;
       } 
        c = r;
        a = b;
        b = r;
    }

    return b;
}

bool isPrime(int n)
{
    // TODO
    (void)n;
    bool teiler = false;
    if(n<2){
        return false;
    }
    for (int i = 2; i < n; i++){
        
        if ( n%i == 0){
            return false;
        }
    }
    return true;
}

int ergebnis = 0;
int fibonacci(int n)
{
    // TODO
    if(n == 0 || n == 1){
        return n;
    }
    int n1 = 1;
    int n2 = 0;
    int c = 1;
    for (int i = 1; i<n;i++){
         c = n1 + n2;
        n2 = n1;
        n1 = c;
        
    }
    return c;
    /* REKURSIV (dauert zu lange)
    (void)n;
    if(n == 0 || n == 1){
        return n;
    }
    return   fibonacci(n-1) + fibonacci(n-2);
    */
}

bool isPowerOfTwo(int n)
{
    // TODO
    (void)n;
    int vgl = 0;
    for (int i = 0; vgl <= n; i ++){
        vgl = power(2, i);
    if(n == vgl){
        return true;
        }
    }
    return false;
}

/* ---------- Challenge ---------- */

int collatzSteps(int n)
{
    // TODO
    (void)n;
    int count = 0;
    while(true){
    if(n == 1){return count;}
    if(n%2 == 0){
        n = n/2;
        count++;
    }else{
        n = 3*n +1;
        count++;
    }
}
}

int integerSqrt(int n)
{
    // TODO
    (void)n;
    for(double i = 0; i<=n; i++){
        if(i*i > n){
            return i-1;
        }else if(i*i == n){
            return i;
        }
    }
    return -1;
}

bool isHappyNumber(int n)
{
    // TODO
    (void)n;
    int digit = 0;
    int newn = 0;
    
    while(n!=1){
        newn = 0;
        for(int i = countDigits(n); i>0; i--){
            digit = n%10;
            n = n/10;
            newn += power(digit, 2);
            
            }
    
    if(newn == 89){
        return false;
    }
    n = newn;
}return true;
    
}
