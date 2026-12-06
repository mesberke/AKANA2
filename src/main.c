#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "giris.h"
#include "bicim.h"
#include "giris_kayit_kopru.h"
#include "hesap/aktif_kullanici.h"
#include "hesap/hesap_ayarlari.h"
#include "alisveris_db.h"
#include "alisveris_sepetim/sepet.h"
#include "alisveris_sepetim/sepet_fonk.h"
#include "menu/menu_yonetim.h"
#define NORMAL_GENİSLİK 50

Uye *aktif = &uyeler[0];
int main(void) {
   /* while (1) {
     if (giris()) {ortala(NORMAL_GENİSLİK,"HOSGELDİN");break;}
     else {
         ortala(NORMAL_GENİSLİK,"Gecersiz Giris Denemesi !!");
         giris_kayit();
        }
    }
    */
    menu_yonlendirme();
    return 0;
}
