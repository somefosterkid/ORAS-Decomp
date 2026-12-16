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
