//
// Created by desktoptamirin on 5.12.2026.
//
#include <stdio.h>
#include <stdlib.h>
#include "hesap_ayarlari.h"
#include "../bicim.h"
#include "aktif_kullanici.h"
#include "../main.h"
#include "../menu/menu_yonetim.h"
#define NORMAL_GENİSLİK 50
#define UYELIK_KARA_LİSTE 0
#define UYELIK_STANDART 1
#define UYELIK_VIP 2

void hesap_cikis() {
    char secim[5];
    ortala(NORMAL_GENİSLİK,"\n*** hesap_cikis ***\n");
    printf("Bu islemi yapmak istediginizden emin misiniz ?(y/N) \n ");
    fgets(secim,5,stdin);
    tamponu_temizle(secim);
    secim[strcspn(secim, "\n")] = '\0';
    if (strcmp(secim,"y")==0) {giris_sayfasina_don();}
    else if (strcmp(secim,"N")==0) {return;}
    else if (strcmp(secim,"\0") == 0) {giris_sayfasina_don();}
    else {
        printf("Bir secim yapmadiniz ");
        hesap_cikis();
    }
}
void giris_sayfasina_don() {
    aktif = NULL;
    main();
}
int degistir_statu() {
    char secim[5];
    ortala(NORMAL_GENİSLİK,"\n*** Statu-degistir ***\n");
    printf("Statulerimiz Standart(s) ve Viptir(v) seciminiz nedir ?  \n ");
    fgets(secim,5,stdin);
    tamponu_temizle(secim);
    secim[strcspn(secim, "\n")] = '\0';
    if (strcmp(secim,"s") == 0 ) {
        if (aktif->uyelik_tipi ==UYELIK_STANDART) {
            return 1;
        }
        aktif->uyelik_tipi = UYELIK_STANDART;
        strcpy(aktif->statu,"Standart");
        aktif->guven_skoru -=2;
        aktif->sadakat_puani -= 15;
        return 1;
    }
    else if (strcmp(secim,"v") == 0 ) {
        aktif->uyelik_tipi = UYELIK_VIP;
        strcpy(aktif->statu,"VIP");
        aktif->bakiye -= 250;
        aktif->guven_skoru +=2;
        aktif->sadakat_puani += 15;
        return 1;
    }
    else {
        printf("Bir secim yapmadiniz \n");
        return 0;
    }
}
int hesap_sil() {
    char secim[5];
    ortala(NORMAL_GENİSLİK,"\n ******Hesap-sil ******\n");
    ortala(NORMAL_GENİSLİK,"\n BUNU GERCEKTEN YAPMAK ISTIYOR MUSUN ????????????\n");
    printf("Evet, bu tercihim konusunda eminim bir hata yok !(e) \n"
           " Hayır , bir hata olmali ben neden buradayim ? (H) \n Secimin Nedir ? : \n");

    fgets(secim,5,stdin);
    tamponu_temizle(secim);
    secim[strcspn(secim, "\n")] = '\0';

    if (strcmp(secim,"e")==0) {

        printf("Siz nasil isterseniz hesabinizla ilgili hersey \n"
               " (hesap bilgileri , siparis gecmisi , aktif kuponlar , kisisel tercihleriniz ) \n"
               "bu bilgilerin hepsi silinecektir. \n \n "
               " Baska bir gun yeni alisverislerde gorusmek uzere . \n");
        memset(aktif,0,sizeof(Uye));
        return 1;
    }
    else if (strcmp(secim,"H")==0) {return 0;}
    else {
        printf("Bir secim yapmadiniz ");
        return 0;
    }
}
void hesap_menu() {
    char secim[5];
    char *nullptr;
    printf("Ne yapmak istiyorsunuz : 1:Hesap Cikis \n"
           "2:statu degistir \n"
           "3 Hesap Sil \n"
           "4: ust menuye don \n"
           "Seciminiz : ");
    fgets(secim,5,stdin);
    tamponu_temizle(secim);
    long l_secim = strtol(secim,&nullptr,10);
    if (strcmp(secim,nullptr)==0) {
        printf("gecersiz secim");
        hesap_menu();
    }
    switch (l_secim) {
        case 1:
            hesap_cikis();
            return;
        case 2:
            degistir_statu();
            break;
        case 3:
            hesap_sil();
            return;
        case 4:
            menu_yonlendirme();
            return;
        default:
            printf("gecersiz secim");
            hesap_menu();
            break;
    }
    hesap_menu();
}