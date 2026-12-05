//
// Created by desktoptamirin on 3.12.2026.
//

#ifndef AKANA2_ALISVERIS_DB_H
#define AKANA2_ALISVERIS_DB_H

typedef struct {
        int    urun_id;
        char   kategori[40];
        char   alt_kategori[40];
        char   urun_adi[40];
        double fiyat;
        int    adet;
}SepetUrun;

struct Sepet {
    struct SepetUrun urunler[100];
    int    urun_sayisi;
    int    toplam_urun_adet;
    double toplam_tutar;
    double indirim_tutari;
    double indirimli_tutar;
    double kargo_ucreti;
};
int l_urun_ana_sayfa();
int filtrele(const char *kategori,const char *alt_kategori,double fiyat,double stok);
int l_alt_kategori(const char *kategori,char (*alt_kategori)[40]);
int l_kategori(char (*kategori)[40]);
int secim();


extern struct Sepet sepet_urunler[];
extern struct SepetUrun katalog[];

#endif //AKANA2_ALISVERIS_DB_H
