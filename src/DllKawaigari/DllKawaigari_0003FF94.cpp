//@flags: O2
//! DllKawaigari:0x0003FF94 sub_DllKawaigari_0003FF94
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/Unk_DllKawaigari_0003FF94_Arg1.h"

extern "C" s32 sub_DllKawaigari_0003FF94(s32 value, Unk_DllKawaigari_0003FF94_Arg1 *value2) {
    s32 value3;
    Unk_KawaigariF8 *kawaigariF8;

    kawaigariF8 = data_DllKawaigari_0010CD64.m_4->m_f8Obj;
    value3 = value2->m_4;
    kawaigariF8->m_24c = value3;
    kawaigariF8->m_250 = value3;
    kawaigariF8->m_254 = value3;
    return kawaigariF8->m_337 = 1;
}
