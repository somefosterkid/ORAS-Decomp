#pragma once
#include "types.h"

extern "C" s32 sub_DllKawaigariArrange_000004C0(void*, u32, u32);

// First two words of the object below (guessed). The constructor is out of line in
// src/DllKawaigariArrange/removed/: armlink inlined the call ('stm r0, {r1, r2}') and dropped the body.
struct Unk_DllKawaigariArrange_Obj28Base {
    s32 m_00;
    s32 m_04;
    Unk_DllKawaigariArrange_Obj28Base(s32 a, s32 b);
};

// The 0x28-byte object sub_DllKawaigariArrange_00005C10 creates on first use (guessed layout).
struct Unk_DllKawaigariArrange_Obj28 : public Unk_DllKawaigariArrange_Obj28Base {
    u8 m_08[0x20];
    Unk_DllKawaigariArrange_Obj28() : Unk_DllKawaigariArrange_Obj28Base(1, 0) { sub_DllKawaigariArrange_000004C0(m_08, 0x1E, 0x1E); }
};
