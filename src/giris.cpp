//
// Created by desktoptamirin on 1.12.2026.
//
#include "uye.h"
#include "stdlib.h"
#include <stdio.h>
#include <string.h>
#define NORMAL_GENİSLİK 50

/*
 *1. Plan:
 *      BU fonk sadece giriş yapılmalı
 *      1 fonk sadece tek 1 amaca yönelik olmalı hem kontrol hem yazma hem kayıt yapmamalı
 *      fonk adı turkce olmalı cok uzun olmamalı ve anlamlı olmalı
 *      spagetti kod olmamalı
 *      dongu min. tutulmalı
 */
void giris_mesaji();
void cizgi_ayir();
void ortala(int genislik,char *yazi);
int giris();
int dogrula();
int yonlendir_kayit();
int getir_uye_veri();
int kontrol_veri();
int uyarı();

void giris_mesaj() {
    ortala(NORMAL_GENİSLİK,"Hosgeldiniz , Hadi biraz alişveriş yapalım ! \n ");
    ortala(NORMAL_GENİSLİK,"Giris : ");

}
void cizgi_ayir() {
    printf("---------------------------------------------------------------------");
}
void ortala(int genislik,char *yazi) {
    int bosluk = (genislik - ((int)strlen(yazi)) / 2);
    if (bosluk < 0) {bosluk = 0;}
    printf("%*s%s ",bosluk,"",yazi);
}