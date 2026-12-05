//
// Created by desktoptamirin on 5.12.2026.
//

#ifndef AKANA2_SEPET_FONK_H
#define AKANA2_SEPET_FONK_H
int sepet_urun_ekle(SepetUrun urun,int adet);
int sepette_urun_var_mi(SepetUrun alinacak_urun,int urun_adet);
int urun_miktar_arttir(SepetUrun alinacak_urun,int adet,int index);
void sepet_urun_sil();
int adet_kontrol(int urun_id,int alinacak_adet,int sepette_olan_adet);
int sepet_limit_kontrol();
int kargo_ucreti_kontrol();
void sepeti_yazdir(const Sepet *s);
int sepeti_onayla();
int urun_alindi();

#endif //AKANA2_SEPET_FONK_H
