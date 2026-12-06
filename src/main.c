#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "giris.h"
#include "bicim.h"
#include "giris_kayit_kopru.h"
#include "hesap/aktif_kullanici.h"
#include "hesap/hesap_ayarlari.h"
#include "alisveris_db.h"
#include "alisveris_sepetim/sepet.h"
#include "alisveris_sepetim/sepet_fonk.h"
#define NORMAL_GENİSLİK 50

Uye *aktif = &uyeler[0];
int main(void) {
   /* while (1) {
     if (giris()) {ortala(NORMAL_GENİSLİK,"HOSGELDİN");break;}
     else {
         ortala(NORMAL_GENİSLİK,"Gecersiz Giris Denemesi !!");
         giris_kayit();
        }
    }
    */
    for (int i = 0; i < katalog_sayisi; i++) {
        sepette_urun_var_mi(katalog[i],katalog[i].adet);
    }
    sepeti_onayla();
    printf("\n");
    katalogu_yazdir(&katalog[0]);
    return 0;
}
void katalogu_yazdir(const SepetUrun *liste) {
    if (katalog_sayisi == 0) {
        printf("Katalog bos.\n");
        return;
    }

    printf("\n=============== URUNLER ===============\n");
    for (int i = 0; i < katalog_sayisi; i++) {
        const  SepetUrun *u = &liste[i];
        printf("[%d] %-20s %8.2f TL  (%s / %s) %d\n",
               u->urun_id, u->urun_adi, u->fiyat,
               u->kategori, u->alt_kategori,u->adet);
    }
    printf("=======================================\n");
}