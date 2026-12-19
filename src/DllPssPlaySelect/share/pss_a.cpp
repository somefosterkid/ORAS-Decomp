//@flags: fpreg
#include "types.h"
#include "DllPssPlaySelect/Unk_PssPlaySelectScreen.h"

// Sets the screen text/graphic slots for the play-select screen.
// Names are guesses: only the offsets/values are the game's.

extern "C" void sub_DllPssPlaySelect_00000238(Unk_PssPlaySelectScreen* s, u32 a, u32 b, u32 c);

//! DllPssPlaySelect:0x0000091C f_DllPssPlaySelect_0000091C
void f_DllPssPlaySelect_0000091C(Unk_PssPlaySelectScreen* s) {
    bool m = s->m_7D == 0;
    sub_DllPssPlaySelect_00000238(s, 0, 2, m ? 0x11B : 0x11C);
    sub_DllPssPlaySelect_00000238(s, 0, 0, 3);
    u32 a = m ? 0xA : 0xD;
    u32 b = m ? 0xB : 0xE;
    u32 c = m ? 0xC : 0xF;
    sub_DllPssPlaySelect_00000238(s, 0, 0x2B, a);
    sub_DllPssPlaySelect_00000238(s, 0, 0x36, b);
    sub_DllPssPlaySelect_00000238(s, 0, 0x5D, c);
    sub_DllPssPlaySelect_00000238(s, 0, 0x4D, 0x10);
    sub_DllPssPlaySelect_00000238(s, 0, 0x4F, 0x11);
    sub_DllPssPlaySelect_00000238(s, 0, 0x5F, 0x12);
    sub_DllPssPlaySelect_00000238(s, 0, 0x41, 4);
    sub_DllPssPlaySelect_00000238(s, 0, 0x4A, 5);
}

#include "DllPssPlaySelect/Unk_PssPlaySelectEntry.h"
#include "gdata/DllPssPlaySelect.h"
#include "gdata/DllPssPlaySelect/DllPssPlaySelect_Unk_PssPlaySelectEntry.h"


extern "C" void* sub_DllPssPlaySelect_000001D8(void* a, u32 b);
extern "C" int sub_DllPssPlaySelect_000001E0(void* o, u32 idx, u32 kind, u32 one, u32 p, u32 q);
extern "C" void sub_DllPssPlaySelect_000001E8(u32 a, u32 b, u32 c);

//! DllPssPlaySelect:0x000004D8 f_DllPssPlaySelect_000004D8
void f_DllPssPlaySelect_000004D8(void* arg) {
    void* o = sub_DllPssPlaySelect_000001D8(arg, 0);
    int s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0;
    for (u32 i = 0; i < 6; i++) {
        u32 q = data_DllPssPlaySelect_00002000[i].m_0;
        s0 += sub_DllPssPlaySelect_000001E0(o, i + 8, 4, 1, data_DllPssPlaySelect_000020C0[i], q);
        s1 += sub_DllPssPlaySelect_000001E0(o, i + 0xE, 1, 1, data_DllPssPlaySelect_000020C0[i], q);
        s2 += sub_DllPssPlaySelect_000001E0(o, i + 0x14, 5, 1, data_DllPssPlaySelect_000020C0[i], q);
        s3 += sub_DllPssPlaySelect_000001E0(o, i + 0x1A, 0, 1, data_DllPssPlaySelect_000020C0[i], q);
        s4 += sub_DllPssPlaySelect_000001E0(o, i + 0x20, 3, 1, data_DllPssPlaySelect_000020C0[i], q);
    }
    if (s0 == 6 && s1 == 6 && s2 == 6 && s3 == 6 && s4 == 6) {
        return;
    }
    sub_DllPssPlaySelect_000001E8(0, 0, 0);
}
