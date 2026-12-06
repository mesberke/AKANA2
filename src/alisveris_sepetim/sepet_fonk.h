//
// Created by desktoptamirin on 5.12.2026.
//

#ifndef AKANA2_SEPET_FONK_H
#define AKANA2_SEPET_FONK_H
int sepet_urun_ekle(SepetUrun urun,int adet,int mevcut,int index);
int sepette_urun_var_mi();
int urun_miktar_arttir(SepetUrun alinacak_urun,int adet,int index);
void sepet_urun_sil();
int adet_kontrol(int urun_id,int alinacak_adet,int sepette_olan_adet);
int kargo_ucreti_kontrol();
void sepeti_yazdir(const Sepet *s);
int sepeti_onayla();
void urun_alindi();
void sepet_menu();
int urun_sec(SepetUrun *alinacak_urun);
void katalogu_yazdir();
int sayi_al(int *sayi) ;
void sepeti_temizle();
int urun_bul(int *index,int urun_id);
int sepet_limit_kontrol(const double *fark);
int bakiye_kontrol();
#endif //AKANA2_SEPET_FONK_H
