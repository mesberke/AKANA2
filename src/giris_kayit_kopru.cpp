//
// Created by desktoptamirin on 2.12.2026.
//
#include <stdio.h>
#include <string.h>
#include "giris.cpp"
int giris_kayit();


int giris_kayit() {
    char data[3];
    printf("\nGiris - g : Kayit : k");
    fgets(data,3,stdin);
    data[strcspn(data, "\n")] = '\0';
    if (strcmp(data,"g") == 0) return giris();
    if (strcmp(data,"g") == 0) return 1; // kayıt fonk kayıt eklenicek
    else return 0; // default değer olarak tekrar deneme ayarlanıcak yani hangi durumda olduğuna bakılarak
}
