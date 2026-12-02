//
// Created by desktoptamirin on 2.12.2026.
//


#ifndef UYE_BILGILER_H
#define UYE_BILGILER_H

#include "uye.h"
#define MAX_UYE_SAYISI 20
#define UYELIK_KARA_LİSTE 0
#define UYELIK_STANDART 1
#define UYELIK_VIP 2

struct Uye uyeler[MAX_UYE_SAYISI] = {
    {
        "Mesut Berke",
        "Ozten",
        "Standart",
        1,
        UYELIK_STANDART,
        1000.0,
        0.0,
        5000.0,
        50,
        0,
        5,
        1
    }
};
#endif //UYE_BILGILER_H