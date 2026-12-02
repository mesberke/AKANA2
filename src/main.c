#include <stdio.h>
#include <stdlib.h>
#include "giris.h"
#include "bicim.h"
#include "giris_kayit_kopru.h"
#define NORMAL_GENİSLİK 50

int main(void) {
    while (1) {
     if (giris()) {ortala(NORMAL_GENİSLİK,"HOSGELDİN");break;}
     else {
         ortala(NORMAL_GENİSLİK,"Gecersiz Giris Denemesi !!");
         giris_kayit();
        }
    }

    return 0;
}
