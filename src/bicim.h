//
// Created by desktoptamirin on 1.12.2026.
//

#ifndef AKANA2_BICIM_H
#define AKANA2_BICIM_H
#include <stdio.h>
#include <string.h>
#include "uye.h"
#define NORMAL_GENİSLİK 50

static inline  void ortala(int genislik,char *yazi) {
    int bosluk = ((genislik - (int)strlen(yazi)) / 2);
    if (bosluk < 0) {bosluk = 0;}
    printf("%*s%s ",bosluk,"",yazi);
}

static inline  void cizgi_ayir() {
    printf("-------------------------------------------------------------------------");
}
static inline  void tamponu_temizle(char *data)
{   char *new = strchr(data, '\n');
    if (new) {
        new = "\0";
    }
    else {
       int c;
       while ((c = getchar()) != '\n' && c != EOF) ;
    }
}
static inline void uye_yazdir(const Uye *u) {
    printf("Ad: %s\n", u->ad);
    printf("Soyad: %s\n", u->soyad);
    printf("Statu: %s\n", u->statu);
    printf("Musteri no: %ld\n", u->musteri_no);
    printf("Uyelik tipi: %d\n", u->uyelik_tipi);
    printf("Bakiye: %.2f\n", u->bakiye);
    printf("Sepet tutari: %.2f\n", u->sepet_tutari);
    printf("Sepet limiti: %.2f\n", u->sepet_limiti);
    printf("Sadakat puani: %d\n", u->sadakat_puani);
    printf("Aktif siparis: %d\n", u->aktif_siparis);
    printf("Guven skoru: %d\n", u->guven_skoru);
    printf("Hosgeldin kuponu: %d\n", u->hosgeldin_kuponu);
}


#endif //AKANA2_BICIM_H
