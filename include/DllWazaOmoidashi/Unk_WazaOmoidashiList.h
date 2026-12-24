#ifndef DLLWAZAOMOIDASHI_UNK_WAZAOMOIDASHILIST_H
#define DLLWAZAOMOIDASHI_UNK_WAZAOMOIDASHILIST_H
#include "types.h"
// The two screens of DllWazaOmoidashi that build a menu window and a move list
// (0x00002000 and 0x00004278; names are guesses, the offsets are the game's).

// parameters of the window built by sub_DllWazaOmoidashi_00000308 (0x54 bytes)
struct Unk_WazaOmoidashiWindowParam {
    void *m_0;      // heap
    u32 m_4;
    u8 m_8[8];
    u32 m_10;       // number of entries
    u32 m_14;       // number shown
    u8 m_18[0x2C];
    void *m_44;
    u8 m_48[4];
    u32 m_4c;
    u32 m_50;
};

struct Unk_WazaOmoidashiWords3 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// parameters of the list built by sub_DllWazaOmoidashi_00000310 (20 bytes)
struct Unk_WazaOmoidashiListParam {
    Unk_WazaOmoidashiWords3 m_0;
    u32 m_c;
    u32 m_10;       // scroll range
};

struct Unk_WazaOmoidashiTable {
    u8 m_0[0x84];
    Unk_WazaOmoidashiWords3 m_84;
    u32 m_90;
};
struct Unk_WazaOmoidashiTable2 {
    u8 m_0[0x300];
    Unk_WazaOmoidashiWords3 m_300;
    u32 m_30c;
};

struct Unk_WazaOmoidashiWork {
    u32 m_0;
    void *m_4;      // heap
};

struct Unk_WazaOmoidashiSub74 {
    u32 m_0;
};

struct Unk_WazaOmoidashiWindow;
struct Unk_WazaOmoidashiList;

struct Unk_WazaOmoidashiScreen2000 {
    u8 m_0[0x18];
    u32 m_18;
    u8 m_1c[0x3C];
    u32 m_58;
    u8 m_5c[0x18];
    Unk_WazaOmoidashiSub74 m_74;
    u8 m_78[0x20];
    Unk_WazaOmoidashiWindow *m_98;
    Unk_WazaOmoidashiList *m_9c;
    u8 m_a0[8];
    u32 m_a8;
    u8 m_ac[4];
    u8 m_b0;
};

struct Unk_WazaOmoidashiScreen4278 {
    u8 m_0[0x18];
    u32 m_18;
    u8 m_1c[0x3C];
    u32 m_58;
    u8 m_5c[0x18];
    Unk_WazaOmoidashiSub74 m_74;
    u8 m_78[0x1C];
    Unk_WazaOmoidashiWindow *m_94;
    Unk_WazaOmoidashiList *m_98;
    u8 m_9c[8];
    u32 m_a4;
    u8 m_a8[4];
    u8 m_ac;
};

extern "C" void *sub_DllWazaOmoidashi_000001B0(u32 size, void *heap);
extern "C" void sub_DllWazaOmoidashi_000002F8(void *dst, const void *src, u32 size);
extern "C" u32 sub_DllWazaOmoidashi_00000300(void *screen, u32 a1);
extern "C" Unk_WazaOmoidashiWindow *sub_DllWazaOmoidashi_00000308(void *mem, Unk_WazaOmoidashiWindowParam *param, u32 a2);
extern "C" Unk_WazaOmoidashiList *sub_DllWazaOmoidashi_00000310(void *mem, void *heap, u32 a2, Unk_WazaOmoidashiListParam *param, u32 a4, u32 a5, u32 a6);
extern "C" void sub_DllWazaOmoidashi_00000318(Unk_WazaOmoidashiList *list, u32 a1);
extern "C" void sub_DllWazaOmoidashi_00000320(Unk_WazaOmoidashiList *list, u32 a1);
#endif
