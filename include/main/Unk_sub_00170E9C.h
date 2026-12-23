#ifndef INCLUDE_MAIN_UNK_SUB_00170E9C_H
#define INCLUDE_MAIN_UNK_SUB_00170E9C_H
#include <list>
#include <utility>
#include "types.h"
#include "rw/GameAlloc.h"

// Names are guesses: only the offsets are the game's.
struct Unk_sub_00170E9C_Entry {
    s32 m_0;
    f32 m_4;
    Unk_sub_00170E9C_Entry(s32 a0, f32 a1) : m_0(a0), m_4(a1) {}
};

struct Unk_sub_00170E9C_Arg0 {
    u8 unk_0[0x14];
    std::list<std::pair<s32, f32>, rw::GameAlloc<std::pair<s32, f32> > > m_14;
};

struct Unk_sub_00170E9C_Arg0B {
    u8 unk_0[0x14];
    std::list<Unk_sub_00170E9C_Entry, rw::GameAlloc<Unk_sub_00170E9C_Entry> > m_14;
};

struct Unk_sub_00170E9C_Arg0C {
    u8 unk_0[0x10];
    std::list<std::pair<s32, f32>, rw::GameAlloc<std::pair<s32, f32> > > m_10;
};
#endif
