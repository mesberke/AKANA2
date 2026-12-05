//
// Created by desktoptamirin on 1.12.2026.
//

#ifndef AKANA2_UYE_H
#define AKANA2_UYE_H
#define MAX_UYE 20

    struct Uye {
        char   ad[40];
        char   soyad[40];
        char   statu[15];
        long   musteri_no;
        int    uyelik_tipi;
        double bakiye;
        double sepet_tutari;
        double sepet_limiti;
        int    sadakat_puani;
        int    aktif_siparis;
        int    guven_skoru;
        int    hosgeldin_kuponu;
    };
extern struct Uye uye[1];
extern struct Uye uyeler[MAX_UYE];
#endif //AKANA2_UYE_H
