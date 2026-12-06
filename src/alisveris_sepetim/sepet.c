//
// Created by desktoptamirin on 5.12.2026.
//
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "sepet.h"
#include "../bicim.h"
#include "sepet_fonk.h"
#include "../alisveris_db.h"
#include "../hesap/aktif_kullanici.h"
#include "../menu/menu_yonetim.h"
#define NORMAL_GENİSLİK 50
#define  MAX_URUN 100

Sepet aktif_sepet;
/*
 *sepette urun yoksa urunu ekler
 */
int sepet_urun_ekle(SepetUrun urun,int adet,int mevcut,int index){
    if (MAX_URUN < aktif_sepet.urun_sayisi +1) {
        printf("MAXİMUM SİNİRA ULASİLDİ \n");
        return 0;
    }
    if (mevcut == 1) {
        aktif_sepet.urunler[index].adet += adet;
        aktif_sepet.toplam_tutar += (urun.fiyat * adet);
        aktif_sepet.toplam_urun_adet += adet;
        return 1;
    }
    if (adet == 0) {
        printf("Urun sayisi 0 \n");
        return 0;
    }
    aktif_sepet.urunler[aktif_sepet.urun_sayisi] = urun;
    aktif_sepet.urunler[aktif_sepet.urun_sayisi].adet = adet;
    aktif_sepet.urun_sayisi += 1;
    aktif_sepet.toplam_urun_adet += adet;
    aktif_sepet.toplam_tutar += (urun.fiyat * adet);
    return 1;
}
/*
 *sepette urun varsa sepet_uru_ekle fonk gonderir var ise
 *aktif sepetteki indeksi ile birlikte urun_miktarı_arttıra gönderir
 */
int sepette_urun_var_mi(SepetUrun *alinacak_urun,int *m_adet,int *index) {
    for (int i = 0; i < aktif_sepet.urun_sayisi; i++) {
        SepetUrun urun = aktif_sepet.urunler[i];
        if (urun.urun_id == alinacak_urun->urun_id) {
            printf("Sepette urun var \n" );
            *m_adet = urun.adet;
            *index = i;
            return 1;
        }
    }return 0;
}

int urun_sec(SepetUrun *alinacak_urun)
{
    int secim = 0 ,index = 0 ,u_adet = 0,m_adet = 0;
    katalogu_yazdir();
    int var_mi = 0;

    while (1) {
        int mevcut = 0;
        printf(" Almak istediginiz urunun id sini girin cikis icin : (-1) \n tekrar urunleri gormek icin : (0)\n"
               " Aktif Sepet tutari : %.2lf \n",aktif_sepet.toplam_tutar);
        if (!sayi_al(&secim)) {break;}
        if (secim == -1) {break;}
        if (secim == 0) {katalogu_yazdir(); continue;}

        for (int i = 0; i < katalog_sayisi; i++) {
            SepetUrun *u = &katalog[i];
            if (secim == u->urun_id) {
                mevcut = 1;
                printf("Kac Adet  : \n");
                if (!sayi_al(&u_adet)){break;}
                if (u_adet < 0){break;}
                var_mi = sepette_urun_var_mi(u,&m_adet,&index);

                if (!adet_kontrol(u->urun_id,u_adet,m_adet)) {
                    printf("Maalesef bu kadar fazla urunu karsilayamıyoruz .");
                    break;
                }

                double fark ;
                fark = (u->fiyat * (double)u_adet);
                if (!sepet_limit_kontrol(&fark)){break;}
                *alinacak_urun = *u;
                sepet_urun_ekle(*alinacak_urun,u_adet,var_mi,index);
                break;
            }
        }
        if (!mevcut) {printf("Boyle bir urun yok !!");continue;}
    }
    return 1;
}
/*
 *sepette olan urunun alinacak adetini arttırır
 */
void katalogu_yazdir() {
    if (katalog_sayisi == 0) {
        printf("Katalog bos.\n");
        return;
    }

    printf("\n=============== URUNLER ===============\n");
    for (int i = 0; i < katalog_sayisi; i++) {
        const  SepetUrun *u = &katalog[i];
        printf("[%d] %-20s %8.2f TL  (%s / %s) %d\n",
               u->urun_id, u->urun_adi, u->fiyat,
               u->kategori, u->alt_kategori,u->adet);
    }
    printf("=======================================\n");
}
int urun_miktar_arttir(SepetUrun alinacak_urun,int adet,int index) {
    if (!adet_kontrol(alinacak_urun.urun_id,adet,aktif_sepet.urunler[index].adet)) {return 0;}
    aktif_sepet.urunler[index].adet += adet;
    aktif_sepet.toplam_urun_adet += adet;
    aktif_sepet.toplam_tutar += (alinacak_urun.fiyat * adet);
    return 1;

}
/*
 * sepeti yazdırır
 */
void sepeti_yazdir(const Sepet *s) {
    if (s->urun_sayisi == 0) {
        printf("Sepet bos.\n");
        return;
    }

    printf("\n================ SEPET ================\n");
    for (int i = 0; i < s->urun_sayisi; i++) {
        const SepetUrun *u = &s->urunler[i];
        printf("%d) [ID:%d] %s (%s / %s)\n",
               i + 1, u->urun_id, u->urun_adi, u->kategori, u->alt_kategori);
        printf("   %d adet x %.2f TL = %.2f TL\n",
               u->adet, u->fiyat, u->adet * u->fiyat);
    }
    printf("---------------------------------------\n");
    printf("Toplam urun adedi : %d\n", s->toplam_urun_adet);
    printf("Ara toplam        : %.2f TL\n", s->toplam_tutar);
    printf("Indirim           : %.2f TL\n", s->indirim_tutari);
    printf("Indirimli tutar   : %.2f TL\n", s->indirimli_tutar);
    printf("Kargo ucreti      : %.2f TL\n", s->kargo_ucreti);
    printf("=======================================\n");
}
/*
 *alinacak urun için stok kontrolü yapar
 */
int adet_kontrol(int urun_id,int alinacak_adet,int sepette_olan_adet) {
    int index;
    if (!urun_bul(&index,urun_id)) {printf("urun bulunamadı \n"); return  0;}
    SepetUrun urun = katalog[index];
    if (urun.adet <  alinacak_adet + sepette_olan_adet) {return 0;}
    return 1;
}
/*
 *sepetin onaylanması durmumunda envanterden alınan ürünleri çıkartır
 */
int sepeti_onayla() {
    char secim[5];
    sepeti_yazdir(&aktif_sepet);
    ortala(NORMAL_GENİSLİK,"Sepetinizi onaylıyor musunuz (e/N)? ");
    fgets(secim,5,stdin);
    tamponu_temizle(secim);
    secim[strcspn(secim, "\n")] = '\0';

    if (strcmp(secim,"e")==0) {
        if (!bakiye_kontrol()) return 0;
        urun_alindi();
        sepeti_temizle();
        return 1;
    }
    else if (strcmp(secim,"N")==0) {return 0;}
    else {
        printf("Bir secim yapmadiniz ");
        return 0;
    }
}
void urun_alindi() {
    for (int i = 0; i < aktif_sepet.urun_sayisi; i++) {
        int index = 0;
        SepetUrun urun = aktif_sepet.urunler[i];
        if (!urun_bul(&index,urun.urun_id)) {
            printf("Urun bulunamadı urun : %s \n",urun.urun_adi);
            continue;
        }
        katalog[index].adet -= urun.adet;
    }
}
void sepet_menu() {
    int secim;
    printf("Ne yapmak istiyorsunuz :\n 1: sepetim\n 2: Alisveris Yap \n 3: sepeti onayla"
           "\n 4: ana menuye donus \n");
    if (!sayi_al(&secim)) sepet_menu();
    switch (secim) {
        case 1: sepeti_yazdir(&aktif_sepet); break;
        case 2: { SepetUrun urun; urun_sec(&urun); break; }
        case 3: sepeti_onayla(); break;
        case 4: menu_yonlendirme(); break;
        default: printf("gecersiz secim \n");
    }
    sepet_menu();
}
int sayi_al(int *sayi) {
    char secim[5];
    char *end;
    fgets(secim,5,stdin);
    tamponu_temizle(secim);
    long l_secim = strtol(secim,&end,10);

    if (strcmp(secim,end)==0) {printf("gecersiz secim \n"); return 0;}
    *sayi = (int)l_secim;
    return 1;
}
void sepeti_temizle() {
    memset(&aktif_sepet,0,sizeof(aktif_sepet));
}

int sepet_limit_kontrol(const double *fark) {
    if (aktif_sepet.toplam_tutar + *fark > aktif->sepet_limiti) {
        printf(" Sepet limitinizi asiyorsunuz urun sepete eklenemedi \n");
        printf(" Mevcut Tutar    Yeni Tutar\n");
        printf("    %.2lf --------> %.2lf\n",aktif_sepet.toplam_tutar,aktif_sepet.toplam_tutar + *fark);
        return 0;
    }
    return 1;
}

int bakiye_kontrol() {
    if (aktif_sepet.toplam_tutar > aktif->bakiye) {
        printf("Yetersiz bakiye \n");
        return 0;
    }
    aktif->bakiye -= aktif_sepet.toplam_tutar;
    return 1;
}

int urun_bul(int *index,int urun_id) {
    for (int i =  0; i < katalog_sayisi;i++) {
        if (katalog[i].urun_id == urun_id) {
            *index = i;
            return 1;
        }
    }
    return 0;
}


