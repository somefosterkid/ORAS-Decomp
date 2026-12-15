#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F1A4_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F1A4_H

#include "types.h"

// Names are guesses; only the offsets are the game's.
struct Unk_DllTownmap_Sink {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a, u32 b);
};

// a text/number window that shows values; guessed from the call shapes
struct Unk_DllTownmap_Window;
void sub_00362580(Unk_DllTownmap_Window* w, u32 field, u32 value, u32 digits, u32 a, u32 b);
void sub_00362DE4(Unk_DllTownmap_Window* w, u32 a, u32 b, u32 c);

struct Unk_DllTownmap_vtable_0000F1A4 {
    u8 unk_0[0x5c];
    Unk_DllTownmap_Window* m_window5c;
    u8 unk_60[0x3c];
    Unk_DllTownmap_Sink* m_sink9c;
    u8 unk_a0[4];
    void* m_resa4;
    void f_00002E70(u32 n);
    void f_000033C4(u32 a, u32 b);
    void f_00003434();
};

int f_DllTownmap_00001F7C();
int sub_004C4CD8(void* p);
void sub_0033DE28(void* p);

#endif
