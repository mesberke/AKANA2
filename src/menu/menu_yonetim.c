//
// Created by desktoptamirin on 6.12.2026.
//
#include "../bicim.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "../alisveris_db.h"
#include "../alisveris_sepetim/sepet.h"
#include"../hesap/hesap_ayarlari.h"
#include"../alisveris_sepetim/sepet_fonk.h"
void menu_yonlendirme() {
    char secim[5];
    printf("Hangi sayfa ile devam etmek istersiniz \n Hesap(h) \n Alisveris(a)\n");
    fgets(secim, 5, stdin);
    tamponu_temizle(secim);
    secim[strcspn(secim, "\n")] = 0;
    if (strcmp(secim, "h") == 0) {hesap_menu();}
    if (strcmp(secim, "a") == 0) {sepet_menu();}
    menu_yonlendirme();
}