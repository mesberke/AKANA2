#include <stdio.h>
#include <stdlib.h>
#include "giris.cpp"
#include "bicim.h"
#define NORMAL_GENİSLİK 50

int main(void) {
    if (giris()) {
        ortala(NORMAL_GENİSLİK,"HOSGELDİN");
    }
    else {

        ortala(NORMAL_GENİSLİK,"Uye olduguna emin misin ? ");
    }
    return 0;
}
