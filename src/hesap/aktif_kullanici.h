//
// Created by desktoptamirin on 5.12.2026.
#include "../uye.h"
#ifndef AKANA2_AKTIF_KULLANICI_H
#define AKANA2_AKTIF_KULLANICI_H
#define UYELIK_KARA_LİSTE 0
#define UYELIK_STANDART 1
#define UYELIK_VIP


struct Uye aktif_uye[1] = {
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
#endif //AKANA2_AKTIF_KULLANICI_H
