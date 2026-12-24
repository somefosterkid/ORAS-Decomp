#ifndef G6_UNK_DLLKAWAIGARI_000133AC_TYPES_H
#define G6_UNK_DLLKAWAIGARI_000133AC_TYPES_H
#include "types.h"
// Types read from sub_DllKawaigari_000133AC; names unknown, offsets and widths from its code.
struct Unk_DllKawaigari_000133AC_Image {
    u8 *m_0;   // pixel buffer
    s32 m_4;
    s32 m_8;
    s32 m_c;   // above 0x100: 3 bytes per element
    s32 m_10;
    s32 m_14;
    s32 m_18[3];
};
struct Unk_DllKawaigari_000133AC_Work {
    u8 m_0[0x4f0];
    s8 m_4f0;
    s8 m_4f1;
    s8 m_4f2;
    s8 m_4f3;
    s8 m_4f4;
    u8 m_4f5[3];
    s32 m_4f8;
    s32 m_4fc;
    u8 m_500[0x1c];
    s32 m_51c;
    s32 m_520;
    u8 m_524[0x30];
    s32 m_554;
    s32 m_558;
    u8 m_55c[0xa8];
    s32 m_604;
};
struct Unk_DllKawaigari_000133AC_Table {
    u8 m_0[0x1c];
    s32 m_1c[3];
    s32 m_28[3];
};
struct Unk_DllKawaigari_000133AC_Point {
    s32 x;
    s32 y;
};
struct Unk_DllKawaigari_000133AC_Out {
    Unk_DllKawaigari_000133AC_Point m_0[3][2];
};
#endif
