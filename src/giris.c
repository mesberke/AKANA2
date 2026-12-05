//
// Created by desktoptamirin on 1.12.2026.
//
#include "uye.h"
#include "stdlib.h"
#include <stdio.h>
#include <string.h>
#include "bicim.h"
#include "giris.h"
#define NORMAL_GENİSLİK 50

/*
 *1. Plan:
 *      BU fonk sadece giriş yapılmalı
 *      1 fonk sadece tek 1 amaca yönelik olmalı hem kontrol hem yazma hem kayıt yapmamalı
 *      fonk adı turkce olmalı cok uzun olmamalı ve anlamlı olmalı
 *      spagetti kod olmamalı
 *      dongu min. tutulmalı
 */




/*
 *Giris fonk ekrana giriş mesajını yazdırır ardından veri_al fonk yardımı ile
 *kullanıcıdan veriyi alır ve doğrular
 *bunları yaparken ptr kullanır bu yüzden return değeri durumun başarılı olup olmamasıdır
 * eğer veriler geçerli ve kabul edilebilir ise doğrula kısmına yollanır
 * eğer geçeli ise true değil ise false yollanır
 */
int giris() {
    ortala(NORMAL_GENİSLİK," \n Hosgeldin , Hadi hemen giris yap alisverise baslayalim ! ");
    char data_ad[20] = "\0", data_soyad[20] = "\0";
    long data_no = 0;
    if (!(veri_al("\nMusteri Adi : ",data_ad)
        && veri_al("\nMusteri  Soyad : ",data_soyad)
            && musteri_no("\nMusteri No : ",&data_no))){
        printf("Gecersiz giris denemesi");
        giris();
    }
    if (dogrula(data_ad, data_soyad, &data_no)) {return 1;}
    return 0;
}

/*
 *Veri al fonk kullanicidan veri alır
 *gonderilen pointera ise değeri atar
 *aynıı zamanda tamponu temizleyerek kendinden sonraki gelicek veriler
 *için yol açar
 *
 */
int veri_al(const char *mesaj , char *data){
    printf("%s",mesaj);
    fgets(data,20,stdin);
    if (strchr(data, '\n') == NULL) {
        printf("Verinizin sadece su kismi alindi %s",data);

        const char *secimler[] = {"Evet","Hayir"};
        const char *sonuclar[] = {"Kalan veri ile devam ediliyor","Isleminiz Iptal Ediliyor"};
        int uzunluk = sizeof(secimler)/sizeof(secimler[0]);

        const char *sonuc = onay("Devam etmek istiyor musunuz ? \n",secimler,sonuclar,uzunluk);
        if (strcmp(sonuc,sonuclar[0]) == 0) {
            return 0;
        }
        tamponu_temizle(data);
    }

    data[strcspn(data, "\n")] = '\0';
    if (!veri_tip_dogrula(data)) {
        return 0;
    }
    return 1;
}
 int musteri_no(const char *mesaj , long *data){
    printf("%s",mesaj);
    char veri[20];

    fgets(veri,20,stdin);
    if (strchr(veri, '\n') == NULL) {tamponu_temizle(veri);}
    veri[strcspn(veri, "\n")] = '\0';
    if (strcmp(veri,"\0") == 0) {
        return 0;
    }

    char *nullptr;
    long no = strtol(veri,&nullptr,10);
    if (nullptr == veri) {
        return 0;
    }
    *data = no;
    return 1;
}
int veri_tip_dogrula(char *veri) {
    if (strcmp(veri,"\0") == 0) return 0;
    if (strlen(veri) < 3) return 0;
    return 1;
}
int dogrula(char (*kullanici_ad),char (*kullanici_soyad),long (*musteri_no)) {
   for (int i = 0;i < sizeof(uyeler)/sizeof(uyeler[0]) ;i++) {
       if ((strcmp(uyeler[i].ad,kullanici_ad) == 0)
           && (strcmp(uyeler[i].soyad,kullanici_soyad) == 0
               && (uyeler[i].musteri_no == *musteri_no))) {
           return 1;
       }
   }return 0;
}
const char (*onay(const char *mesaj,const char **secimler,const char **sonuclar,int uzunluk)) {
    for (int i = 0;i < uzunluk ;i++) {printf("  %s \n",secimler[i]);}
    char veri[5];
    fgets(veri,5,stdin);
    tamponu_temizle(veri);

    if (strchr(veri, '\n') == NULL) {
        printf("  Gecersiz Deger girdiniz \n");
        onay(mesaj,secimler,sonuclar,uzunluk);
    }

    veri[strcspn(veri, "\n")] = '\0';
    if (strcmp(veri,"\0") == 0) {
        printf("  Bir deger girmediniz \n");
        onay(mesaj,secimler,sonuclar,uzunluk);
    }

    for (int i = 0;i < uzunluk ;i++) {
        if (strcmp(secimler[i],veri) == 0) {
            printf("%s \n",sonuclar[i]);
            return sonuclar[i];
        }
    }
    return NULL;
}