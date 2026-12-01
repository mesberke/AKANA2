//
// Created by desktoptamirin on 1.12.2026.
//
#include "uye.h"
#include "stdlib.h"
#include <stdio.h>
#include <string.h>
#include "bicim.h"
#include "uye.h"
#include "uye_bilgiler.cpp"
#define NORMAL_GENİSLİK 50

/*
 *1. Plan:
 *      BU fonk sadece giriş yapılmalı
 *      1 fonk sadece tek 1 amaca yönelik olmalı hem kontrol hem yazma hem kayıt yapmamalı
 *      fonk adı turkce olmalı cok uzun olmamalı ve anlamlı olmalı
 *      spagetti kod olmamalı
 *      dongu min. tutulmalı
 */
void tamponu_temizle(void);
int giris();
int dogrula(char (*kullanici_ad),char (*kullanici_soyad),long (*musteri_no));
int veri_tip_dogrula(char *veri);
int yonlendir_kayit();
struct  Uye (*getir_uye_veri());
int kontrol_veri();
int uyarı();
void veri_al(const char *mesaj , char *data);
void musteri_no(const char *mesaj,long *data);


int giris() {
    ortala(NORMAL_GENİSLİK,"Hosgeldin , Hadi hemen giris yap alisverise baslayalim ! ");
    char data_ad[20] = "\0", data_soyad[20] = "\0";
    long data_no = 0;
    veri_al("\nMusteri Adi : ",data_ad);
    veri_al("\nMusteri  Soyad : ",data_soyad);
    musteri_no("\nMusteri No : ",&data_no);

    if (strcmp(data_ad,"0") == 0) return 0;
    if (strcmp(data_ad,"0") == 0) return 0;
    if (!data_no) return 0;

    if (dogrula(data_ad, data_soyad, &data_no)) {return 1;}
    return 0;
}
void veri_al(const char *mesaj , char *data){
    printf(mesaj);
    fgets(data,20,stdin);
    if (strchr(data, '\n') == NULL) {tamponu_temizle();}

    data[strcspn(data, "\n")] = '\0';
    if (!veri_tip_dogrula(data)) {
        strcpy(data, "0");
    }
}
 void musteri_no(const char *mesaj , long *data){
    printf(mesaj);
    char veri[20];

    fgets(veri,20,stdin);
    if (strchr(veri, '\n') == NULL) {tamponu_temizle();}
    veri[strcspn(veri, "\n")] = '\0';

    char *nullptr;
    long no = strtol(veri,&nullptr,10);
    if (nullptr == veri) {
        *data = 0;
        return;
    }
    *data = no;
}
int veri_tip_dogrula(char *veri) {
    if (strcmp(veri,"\0") == 0) return 0;
    if (strlen(veri) < 3) return 0;
    return 1;
}
int dogrula(char (*kullanici_ad),char (*kullanici_soyad),long (*musteri_no)) {
   for (int i = 0;i < sizeof(uyeler)/sizeof(uyeler[0]) ;i++) {
       if ((strcmp(uyeler[i].ad,kullanici_ad) == 0)
           && (strcmp(uyeler[i].soyad,kullanici_soyad) == 0
               && (uyeler[i].musteri_no == *musteri_no))) {
           return 1;
       }
   }return 0;
}
void tamponu_temizle(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF) ;
}
