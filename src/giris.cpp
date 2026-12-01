//
// Created by desktoptamirin on 1.12.2026.
//
#include "uye.h"
#include "stdlib.h"
#include <stdio.h>
#include <string.h>
#include "bicim.h"
#define NORMAL_GENİSLİK 50

/*
 *1. Plan:
 *      BU fonk sadece giriş yapılmalı
 *      1 fonk sadece tek 1 amaca yönelik olmalı hem kontrol hem yazma hem kayıt yapmamalı
 *      fonk adı turkce olmalı cok uzun olmamalı ve anlamlı olmalı
 *      spagetti kod olmamalı
 *      dongu min. tutulmalı
 */
int giris();
int dogrula(char (*kullanici),char (*sifre));
int veri_tip_dogrula(char *veri);
int yonlendir_kayit();
int getir_uye_veri();
int kontrol_veri();
int uyarı();
char (*kullanici_adi());
char (*sifre());


int giris() {
    ortala(NORMAL_GENİSLİK,"Hosgeldin , Hadi hemen giris yap alisverise baslayalim !");
    char (*kullanici) = kullanici_adi();
    char (*kullanici_sifre) = sifre();
    if (dogrula(kullanici , kullanici_sifre)) {return 1;}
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

}