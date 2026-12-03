//
// Created by desktoptamirin on 3.12.2026.
//
#include "urunler.h"
#include "alisveris_db.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int l_kategori(char (*kategori)[40]) {
    int urunler_boyut = sizeof(katalog)/sizeof(katalog[0]);
    if (urunler_boyut == 0) {
        printf("Urunumuz kalmadi Baska bir zaman tekrar gorusmek uzere \n");
        return 0;
    }
    int kategori_boyut = 0 , durum = 1;
    for (int i = 0; i < urunler_boyut; i++) {
        int mevcut = 0;

        if (!durum) break;
        if (kategori_boyut == 10) {
            printf("Kategori boyutu maximum sınıra ulastı \n");
            durum = 0;
            break;
        }
        for (int j = 0; j < kategori_boyut; j++) {
            if (strcmp(katalog[i].kategori,kategori[j]) == 0) {mevcut = 1; break;}
        }
        if (mevcut == 1) {continue;}

        strcpy(kategori[kategori_boyut], katalog[i].kategori);
        kategori_boyut++;
    }
}
int l_alt_kategori(const char *kategori ,char (*alt_kategori)[40]) {
    int urunler_boyut = sizeof(katalog)/sizeof(katalog[0]);
    if (urunler_boyut == 0) {
        printf("Urunumuz kalmadi Baska bir zaman tekrar gorusmek uzere \n");
        return 0;
    }
    int alt_kategori_boyut = 0 , durum = 1;
    for (int i = 0; i < urunler_boyut; i++) {
        int mevcut = 0;
        if (strcmp(kategori,katalog[i].kategori) != 0) {continue;}

        if (!durum) break;
        if (alt_kategori_boyut == 10) {
            printf("Alt Kategori boyutu maximum sınıra ulastı \n");
            durum = 0;
            break;
        }
        for (int j = 0; j < alt_kategori_boyut; j++) {
            if (strcmp(katalog[i].alt_kategori,alt_kategori[j]) == 0) {mevcut = 1; break;}
        }
        if (mevcut == 1) {continue;}

        strcpy(alt_kategori[alt_kategori_boyut], katalog[i].alt_kategori);
        alt_kategori_boyut++;
    }
}
int l_urun_ana_sayfa() {
    char (*kategori)[40] = calloc(10,40);
    l_kategori(kategori);
    int urun_sayisi = 0;
    for (int j = 0; j < 10; j++) {
        if (strcmp(kategori[j],"\0") == 0) {continue;}
        printf("------%-24s------:",kategori[j]);

        for (int i = 0; i < sizeof(katalog) / sizeof(katalog[0]); i++) {
            if (urun_sayisi == 3) continue;
            if (strcmp(katalog[i].kategori,kategori[j]) == 0) {
                printf("| %-24s : %8.2f TL ", katalog[i].urun_adi, katalog[i].fiyat);
                urun_sayisi++;
            }
        }
        urun_sayisi = 0;
        printf("\n");
    }
}