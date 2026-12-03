//
// Created by desktoptamirin on 1.12.2026.
//
#include  <stdio.h>
#include  <string.h>
#include "bicim.h"
#include "kayit.h"
#include "uye_bilgiler.h"


/*
 * kayit olaylarinin baslaticisidir
 * tum olaylarin true dönmesi durumunda
 * kaydin basarili oldugunu bildirir
 * diger durumda false dondurur
 */
int kayit() {
    ortala(NORMAL_GENİSLİK,"Kayit");
    if (parametre_al()) {
        printf("\n kaydiniz basariyla olusuturldu");
        return 1;
    }
    printf("\n kaydiniz olusuturlamaddi");
    return 0;
}
/*
 *kullanicidan kayit için gereken değerleri alır
 */
int parametre_al() {
    char veri_ad[20],veri_soyad[20];

    printf("\n AD :");
    if (fgets(veri_ad,20,stdin) == NULL) { printf("\n veri girisi yapmadiniz"); return 0; }
    printf("\n SOYAD :");
    if (fgets(veri_soyad,20,stdin) == NULL) { printf("\n veri girisi yapmadiniz "); return 0;}

    char *ptr_ad = veri_ad;
    char *ptr_soyad = veri_soyad;
    if (kayit_kontrol(ptr_ad,ptr_soyad)) {return 1;}
    return 0;
}
/*
 * isme veya soyada ait kullanıcı olup olmadığını kontrol eder
 */
int kayit_kontrol(char *ptr_ad,char *ptr_soyad) {
    int son_musteri_id = 0;
    for (int i=0;i<sizeof(uyeler)/sizeof(uyeler[0]);i++) {
        if (strcmp(uyeler[i].ad,"\0") !=0) {son_musteri_id++;}
        if ((strcmp(uyeler[i].ad,ptr_ad) == 0) && ((strcmp(uyeler[i].soyad,ptr_soyad)) )== 0) {return 0;}
    }
    ptr_ad[strcspn(ptr_ad, "\n")] = '\0';
    ptr_soyad[strcspn(ptr_soyad, "\n")] = '\0';

    if (strcmp(ptr_ad,"\0") ==0 && strcmp(ptr_soyad,"\0") ==0) {}
    if (yeni_kisi_ekle(ptr_ad,ptr_soyad,son_musteri_id)) {return 1;}
    else {return 0;}
}
/*
 * kayit kontrolun true donmesi durumunda
 * yeni kisi eklenmesine onay verilmis olur
 * ve yeni kisi gecici bellege eklenir
 */
int yeni_kisi_ekle(const char *ptr_ad,const char *ptr_soyad,int son_musteri_id) {
    int yeni_uye_id = son_musteri_id + 1;
    if (yeni_uye_id == MAX_UYE_SAYISI) {
        printf("\n Sistemde max sayida kullanici var yeni kayit yapilamiyor");
        return 0;
    }
    struct Uye *yeni = &uyeler[yeni_uye_id - 1];
    strcpy(uyeler[yeni_uye_id - 1].ad,ptr_ad);
    strcpy(uyeler[yeni_uye_id - 1].soyad,ptr_soyad);

    yeni->musteri_no       = yeni_uye_id;
    yeni->uyelik_tipi      = UYELIK_STANDART;
    yeni->bakiye           = 1000.0;
    yeni->sepet_tutari     = 0.0;
    yeni->sepet_limiti     = 5000.0;
    yeni->sadakat_puani    = 50;
    yeni->aktif_siparis    = 0;
    yeni->guven_skoru      = 5;
    yeni->hosgeldin_kuponu = 1;
    return 1;
}

