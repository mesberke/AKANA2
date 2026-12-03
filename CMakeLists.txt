cmake_minimum_required(VERSION 4.4)
project(AKANA2 C)

set(CMAKE_C_STANDARD 11)

add_executable(AKANA2
        src/main.c
        src/giris.c
        src/giris.h
        src/kayit.c
        src/kayit.h
        src/uye.h
        src/bicim.h
        src/uye_bilgiler.h
        src/giris_kayit_kopru.c
        src/giris_kayit_kopru.h
        src/alisveris_menu.c
        src/alisveris_menu.h
        src/alisveris_db.h
        src/alisveris_db.c
        src/sepet.h
)
