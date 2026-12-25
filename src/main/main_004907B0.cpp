//@flags: fpreg
//! 0x004907B0 sub_main_004907B0
#include "main/Unk_main_004907B0.h"
#include "main/sub_main_0044FD40.h"
#include "main/sub_main_00450470.h"
#include "Unk_main_0039DE78.h"

static inline void TwinHeld(Unk_main_004907B0* obj, u32 held, int kHeld) {
    if (obj->m_f9 != 0) {
        if (obj->m_f8 != 0) {
            sub_main_00450470(obj->m_64, kHeld);
        } else {
            sub_main_0044FD40(held, kHeld, -1);
        }
    }
}

extern "C" void sub_main_004907B0(Unk_main_004907B0* obj) {
    u32 held = obj->m_64;
    if (held != 0) {
        TwinHeld(obj, held, 10);
    }
    if (obj->m_e0 != 0) {
        delete obj->m_e0;
        obj->m_e0 = 0;
    }
    if (obj->m_d8 != 0) {
        delete obj->m_d8;
        obj->m_d8 = 0;
    }
    if (obj->m_dc != 0) {
        delete obj->m_dc;
        obj->m_dc = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        if (obj->m_ac[i] != 0) {
            delete obj->m_ac[i];
            obj->m_ac[i] = 0;
        }
    }
    if (obj->m_a4 != 0) {
        delete obj->m_a4;
        obj->m_a4 = 0;
    }
    if (obj->m_a8 != 0) {
        delete obj->m_a8;
        obj->m_a8 = 0;
    }
    if (obj->m_88 != 0) {
        delete[] obj->m_88;
        obj->m_88 = 0;
    }
    if (obj->m_10c != 0) {
        delete[] obj->m_10c;
        obj->m_10c = 0;
    }
    if (obj->m_80 != 0) {
        delete[] obj->m_80;
        obj->m_80 = 0;
    }
    if (obj->m_84 != 0) {
        delete[] obj->m_84;
        obj->m_84 = 0;
    }
    if (obj->m_94 != 0) {
        delete[] obj->m_94;
        obj->m_94 = 0;
    }
    if (obj->m_90 != 0) {
        sub_main_00139DA4(obj->m_90);
        obj->m_90 = 0;
    }
    if (obj->m_7c != 0) {
        delete obj->m_7c;
        obj->m_7c = 0;
    }
    if (obj->m_78 != 0) {
        delete obj->m_78;
        obj->m_78 = 0;
    }
    obj->m_99 = 0;
}
