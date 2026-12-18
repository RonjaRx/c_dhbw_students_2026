/*
 * Termin 1, Block 1: Datentypen und Operatoren
 * Vorlage zum Mitschreiben im Live-Coding.
 *
 * Übersetzen und starten:
 *   gcc -Wall 01_datatypes_operators.c -o 01_datatypes_operators
 *   ./01_datatypes_operators
 */
#include <limits.h>
#include <stdio.h>

int main(void)
{
    // Schritt 1: Drei Variablen anlegen (int, double, char) und mit printf ausgeben
    // TODO
    int age = 18;
    double average = 1.2;
    char grade = 'A';

    printf("Age: %d \n Average: %f \n Grade: %c \n", age, average, grade);

    // Schritt 2: Größe und Grenzen ausgeben: sizeof(int), INT_MIN, INT_MAX
    // TODO
    printf("int belegt von %d bid %d \n", INT_MIN, INT_MAX);
    printf("int belegt Speicher: %ld \n", sizeof(int));

    // Schritt 3: Erst raten, dann ausführen: 15 / 4, 15 % 4, 15 / 4.0
    // TODO
    printf("15/4 = %d 15%%4 = %d 15/4.0 = %f \n", 15/4, 15%4, 15/4.0);
    // Schritt 4: Die Zahl 1234 mit % 10 und / 10 zerlegen
    // TODO
    int value = 123409;
    int digitsum = 0;
    
    while (value > 0)
    {
        digitsum += value %10;
        value = value/10;
    }
    printf("digitsum: %d \n", digitsum);
    
    
    // Schritt 5: Überlauf: unsigned char mit 255 anlegen und 1 addieren
    // TODO
    unsigned char small = 255;
    small +=2;
    printf("255+2 in einem unsigned char: %d\n", small);

    // Schritt 6: Ein char ist eine Zahl: 'c' in einen Großbuchstaben umwandeln
    // TODO
    char lower_c = 'c';
    char upper_C = lower_c - ('a' - 'A');
    printf("upper_C: %c", upper_C);
    return 0;
}
