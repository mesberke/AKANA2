//
// Created by desktoptamirin on 2.12.2026.
//
#include <stdio.h>
#include <string.h>
#include "giris.h"
#include "kayit.h"
#include "giris_kayit_kopru.h"


void giris_kayit() {
    char data[3];
    printf("\nGiris - g : Kayit : k");
    fgets(data,3,stdin);
    data[strcspn(data, "\n")] = '\0';
    if (strcmp(data,"g") == 0) {giris();}
    if (strcmp(data,"k") == 0) {kayit();}
}
