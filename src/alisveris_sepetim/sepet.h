//
// Created by desktoptamirin on 5.12.2026.
//

#ifndef AKANA2_SEPET_H
#define AKANA2_SEPET_H
#include "../alisveris_db.h"

typedef struct  {
    SepetUrun urunler[100];
    int    urun_sayisi;
    int    toplam_urun_adet;
    double toplam_tutar;
    double indirim_tutari;
    double indirimli_tutar;
    double kargo_ucreti;
}Sepet;

extern Sepet aktif_sepet;

#endif //AKANA2_SEPET_H
