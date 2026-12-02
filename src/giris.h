//
// Created by desktoptamirin on 2.12.2026.
//

#ifndef AKANA2_GIRIS_H
#define AKANA2_GIRIS_H

#define NORMAL_GENİSLİK 50
int giris();
int dogrula(char (*kullanici_ad),char (*kullanici_soyad),long (*musteri_no));
int veri_tip_dogrula(char *veri);
struct  Uye (*getir_uye_veri());
void veri_al(const char *mesaj , char *data);
void musteri_no(const char *mesaj,long *data);
#endif //AKANA2_GIRIS_H
