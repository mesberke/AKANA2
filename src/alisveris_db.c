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
}