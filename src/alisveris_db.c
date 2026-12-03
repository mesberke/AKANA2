//
// Created by desktoptamirin on 3.12.2026.
//
#include "urunler.h"
#include <stdio.h>
#include <stdlib.h>


int l_kategori() {
    int urunler_boyut = sizeof(sepet_urunler)/sizeof(sepet_urunler[0]);
    if (urunler_boyut == 0) {
        printf("Urunumuz kalmadi Baska bir zaman tekrar gorusmek uzere \n");
        return 0;
    }

    char (*ptr_kategori)[40] = calloc(10,40);
    int kategori_boyut = 0 , durum = 0;
    for (int i = 0; i < urunler_boyut; i++) {
        int mevcut = 0;

        if (!durum) break;
        if (kategori_boyut == 10) {
            printf("Kategori boyutu maximum sınıra ulastı \n");
            durum = 1;
            break;
        }
        for (int j = 0; j < kategori_boyut; j++) {
            if (strcmp(katalog[i].kategori,ptr_kategori[j]) == 0) {mevcut = 1; break;}
        }
        if (mevcut == 1) {continue;}

        strcpy(ptr_kategori[kategori_boyut], katalog[i].kategori);
        kategori_boyut++;
    }
    for (int j = 0; j < kategori_boyut; j++) {
        printf("%s \n",ptr_kategori[j]);
    }
}