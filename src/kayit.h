//
// Created by desktoptamirin on 2.12.2026.
//

#ifndef AKANA2_KAYIT_H
#define AKANA2_KAYIT_H

#define NORMAL_GENİSLİK 50
#define UYELIK_STANDART 1
#define MAX_UYE_SAYISI 20
int kayit();
int kayit_kontrol(char *ptr_ad, char *ptr_soyad);
int parametre_al();
int yeni_kisi_ekle(const char *ptr_ad,const char *ptr_soyad, int son_musteri_id);

#endif //AKANA2_KAYIT_H
