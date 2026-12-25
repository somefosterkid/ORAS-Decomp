// the object 003B4CC8 restores PP on: it keeps a Pokemon data accessor at +0xC (names guessed)
#ifndef INCLUDE_UNK_SUB_MAIN_003B4CC8_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003B4CC8_ARG0_H

#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"

extern "C" u32 sub_main_0015334C(Unk_main_vtable_005DE8C4 *, u32);  // move in slot i
extern "C" u32 sub_main_00153154(Unk_main_vtable_005DE8C4 *, u32);  // PP ups of slot i
extern "C" u32 sub_main_00153200(Unk_main_vtable_005DE8C4 *, u32);   // PP left in slot i
extern "C" u8 sub_main_00150010(u32, u8);                          // full PP of a move
extern "C" void sub_main_0014F530(Unk_main_vtable_005DE8C4 *, u32, u8);

struct Unk_sub_main_003B4CC8_Arg0 {
    u8 unk_0[0xC];
    Unk_main_vtable_005DE8C4 *m_accessor;

    u8 MaxPP(int i) {
        u32 waza = sub_main_0015334C(m_accessor, i);
        return sub_main_00150010(waza, sub_main_00153154(m_accessor, i));
    }
    void SetPP(u32 i, u8 v) {
        u32 m = MaxPP(i);
        m = m < v ? m : v;
        sub_main_0014F530(m_accessor, i, m);
    }
    void AddPP(int i, u8 add) {
        u32 m = MaxPP(i);
        u32 v = sub_main_00153200(m_accessor, i) + add;
        m = v <= m ? v : m;
        SetPP(i, m);
    }
};

#endif
