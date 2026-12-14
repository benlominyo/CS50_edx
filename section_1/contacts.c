#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Name, age, phone number, location
    string name = get_string("What's your name? ");
    int age = get_int("How old are you? ");
    string phone_number = get_string("What's your phone number? ");
    string address = get_string("What's your address? ");
    
    printf("New contact: %s, %i, lives in %s and can be reached at %s\n", name, age, address, phone_number);
}