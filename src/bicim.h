//
// Created by desktoptamirin on 1.12.2026.
//

#ifndef AKANA2_BICIM_H
#define AKANA2_BICIM_H
#include <stdio.h>
#include <string.h>
#define NORMAL_GENİSLİK 50

static inline  void ortala(int genislik,char *yazi) {
    int bosluk = ((genislik - (int)strlen(yazi)) / 2);
    if (bosluk < 0) {bosluk = 0;}
    printf("%*s%s ",bosluk,"",yazi);
}

static inline  void cizgi_ayir() {
    printf("-------------------------------------------------------------------------");
}
static inline  void tamponu_temizle(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF) ;
}


#endif //AKANA2_BICIM_H
