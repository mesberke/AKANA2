//
// Created by desktoptamirin on 5.12.2026.
//
#include <stdio.h>
#include <stdlib.h>
#include "hesap_ayarlari.h"
#include "../bicim.h"
#include "aktif_kullanici.h"
#include "../main.h"

void hesap_cikis() {
    char secim[5];
    char *nullptr;
    printf("\n*** hesap_cikis ***\n");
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
    memset(&aktif_uye,0,sizeof(aktif_uye));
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
